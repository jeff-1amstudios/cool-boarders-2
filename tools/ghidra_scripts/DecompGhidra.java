// Fresh pseudocode and transactional feedback for supervised decomp.
// @category CoolBoarders2
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.app.util.cparser.C.CParser;
import ghidra.app.cmd.function.ApplyFunctionSignatureCmd;
import ghidra.program.model.address.Address;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
import com.google.gson.*;
import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;
import java.security.MessageDigest;
import java.util.*;

public class DecompGhidra extends GhidraScript {
    private String sha(byte[] bytes) throws Exception {
        return HexFormat.of().formatHex(MessageDigest.getInstance("SHA-256").digest(bytes));
    }
    private Address address(String image, String value) {
        long offset = Long.decode(value);
        return image.equals("SCUS_943.58") ? toAddr(offset)
            : currentProgram.getMemory().getBlock(image).getStart().getAddressSpace().getAddress(offset);
    }
    private void verify(JsonObject request) throws Exception {
        for (var entry : request.getAsJsonObject("references").entrySet()) {
            byte[] original = Files.readAllBytes(Path.of("/inputs/files", entry.getKey()));
            if (!sha(original).equals(entry.getValue().getAsString()))
                throw new IllegalStateException("Pinned reference differs: " + entry.getKey());
            byte[] expected = entry.getKey().equals("SCUS_943.58") ? Arrays.copyOfRange(original, 2048, original.length) : original;
            byte[] mapped = new byte[expected.length];
            if (currentProgram.getMemory().getBytes(address(entry.getKey(), entry.getKey().equals("SCUS_943.58")
                    ? "0x80010000" : "0x8005AB68"), mapped) != mapped.length || !Arrays.equals(mapped, expected))
                throw new IllegalStateException("Mapped original differs: " + entry.getKey());
        }
        ByteArrayOutputStream body = new ByteArrayOutputStream();
        for (var element : request.getAsJsonArray("ranges")) {
            var range = element.getAsJsonArray();
            int length = (int)(Long.decode(range.get(1).getAsString()) - Long.decode(range.get(0).getAsString()));
            byte[] bytes = new byte[length];
            if (currentProgram.getMemory().getBytes(address(request.get("image").getAsString(), range.get(0).getAsString()), bytes) != length)
                throw new IllegalStateException("Missing function bytes");
            body.write(bytes);
        }
        if (!sha(body.toByteArray()).equals(request.get("body_sha256").getAsString()))
            throw new IllegalStateException("Target body differs");
    }
    private JsonObject signature(Function function) {
        JsonObject row = new JsonObject();
        row.addProperty("address", function.getEntryPoint().toString());
        row.addProperty("name", function.getName());
        row.addProperty("prototype", function.getPrototypeString(false, false));
        row.addProperty("signature_source", function.getSignatureSource().toString());
        row.addProperty("calling_convention", function.getCallingConventionName());
        JsonArray parameters = new JsonArray();
        for (var p : function.getParameters()) {
            JsonObject item = new JsonObject(); item.addProperty("name", p.getName());
            item.addProperty("type", p.getDataType().getPathName());
            item.addProperty("storage", p.getVariableStorage().toString()); parameters.add(item);
        }
        row.add("parameters", parameters); return row;
    }
    private JsonObject export(JsonObject request, Function function, Path directory) throws Exception {
        // Reject stale body metadata rather than quietly decompiling another extent.
        var ranges = function.getBody().getAddressRanges();
        JsonArray actual = new JsonArray();
        while (ranges.hasNext()) {
            var range = ranges.next(); JsonArray pair = new JsonArray();
            pair.add(String.format("0x%08X", range.getMinAddress().getOffset()));
            pair.add(String.format("0x%08X", range.getMaxAddress().getOffset() + 1)); actual.add(pair);
        }
        if (!actual.equals(request.getAsJsonArray("ranges"))) throw new IllegalStateException("Saved function extent changed; refresh inventory");
        DecompInterface decompiler = new DecompInterface();
        try {
            if (!decompiler.openProgram(currentProgram)) throw new IllegalStateException(decompiler.getLastMessage());
            var result = decompiler.decompileFunction(function, 60, monitor);
            if (!result.decompileCompleted() || result.getDecompiledFunction() == null)
                throw new IllegalStateException("Decompile failed: " + result.getErrorMessage());
            Files.writeString(directory.resolve("target.ghidra.c"), result.getDecompiledFunction().getC());
            JsonObject report = signature(function);
            report.addProperty("inferred_prototype", result.getDecompiledFunction().getSignature());
            report.addProperty("warnings", result.getErrorMessage());
            Set<Address> seen = new HashSet<>(); JsonArray callees = new JsonArray(), globals = new JsonArray();
            var instructions = currentProgram.getListing().getInstructions(function.getBody(), true);
            while (instructions.hasNext()) {
                for (var reference : instructions.next().getReferencesFrom()) {
                    Address to = reference.getToAddress(); if (!seen.add(to)) continue;
                    Function callee = getFunctionAt(to);
                    if (reference.getReferenceType().isCall() && callee != null) {
                        callees.add(signature(callee));
                    } else if (reference.getReferenceType().isData()) {
                        var data = getDataAt(to);
                        if (data != null) {
                            JsonObject row = new JsonObject(); row.addProperty("address", to.toString());
                            row.addProperty("name", getSymbolAt(to) == null ? "" : getSymbolAt(to).getName());
                            row.addProperty("type", data.getDataType().getPathName()); globals.add(row);
                        }
                    }
                }
            }
            report.add("callees", callees); report.add("globals", globals);
            if (request.has("sync_types") && request.get("sync_types").getAsBoolean()) {
                // Cache all saved types once, rather than only this target's dependencies.
                List<DataType> types = new ArrayList<>();
                var allTypes = currentProgram.getDataTypeManager().getAllDataTypes();
                while (allTypes.hasNext()) types.add(allTypes.next());
                StringWriter header = new StringWriter();
                new DataTypeWriter(currentProgram.getDataTypeManager(), header).write(types, monitor);
                Files.writeString(directory.resolve("ghidra-types.h"), header.toString());
            }
            return report;
        } finally { decompiler.dispose(); }
    }
    private List<DataType> children(DataType type) {
        List<DataType> result = new ArrayList<>();
        if (type instanceof Pointer pointer) result.add(pointer.getDataType());
        else if (type instanceof Array array) result.add(array.getDataType());
        else if (type instanceof TypeDef alias) result.add(alias.getDataType());
        else if (type instanceof Composite composite)
            for (var field : composite.getDefinedComponents()) result.add(field.getDataType());
        else if (type instanceof FunctionDefinition function) {
            result.add(function.getReturnType());
            for (var parameter : function.getArguments()) result.add(parameter.getDataType());
        }
        result.removeIf(Objects::isNull);
        return result;
    }
    private void collect(DataType type, Set<DataType> seen, List<DataType> types) {
        if (type == null || !seen.add(type)) return;
        types.add(type);
        for (DataType child : children(type)) collect(child, seen, types);
    }
    private String callbackSignature(DataType type) {
        if (type == null) return "void";
        if (type instanceof FunctionDefinition function) {
            StringBuilder signature = new StringBuilder("function[")
                .append(function.getCallingConventionName()).append(';')
                .append(function.hasVarArgs()).append(';').append(function.hasNoReturn()).append(';')
                .append(callbackSignature(function.getReturnType()));
            for (var argument : function.getArguments())
                signature.append(';').append(callbackSignature(argument.getDataType()));
            return signature.append(']').toString();
        }
        if (type instanceof Pointer pointer)
            return "pointer[" + pointer.getLength() + ";" + callbackSignature(pointer.getDataType()) + "]";
        if (type instanceof Array array)
            return "array[" + array.getNumElements() + ";" + callbackSignature(array.getDataType()) + "]";
        // Named types retain their identity and are independently checked for layout conflicts.
        return type.getPathName() + ":" + type.getLength();
    }
    private boolean opaque(DataType type) {
        return type instanceof Composite composite && composite.getNumComponents() == 0 &&
            (type.isNotYetDefined() || type.isZeroLength());
    }
    private boolean compatible(DataType first, DataType second) {
        if (first instanceof Pointer a && second instanceof Pointer b)
            return a.getLength() == b.getLength() &&
                (a.getDataType() == null ? b.getDataType() == null :
                 b.getDataType() != null && compatible(a.getDataType(), b.getDataType()));
        if (first instanceof TypeDef a && second instanceof TypeDef b)
            return first.getPathName().equals(second.getPathName()) && compatible(a.getDataType(), b.getDataType());
        return first.isEquivalent(second) ||
            (first instanceof Structure && second instanceof Structure && (opaque(first) || opaque(second))) ||
            (first instanceof Union && second instanceof Union && (opaque(first) || opaque(second)));
    }
    // A forward declaration has no established layout to overwrite. Complete
    // definitions still pass the graph-wide conflict audit before resolution.
    private final DataTypeConflictHandler checkedTypes = new DataTypeConflictHandler() {
        public ConflictResult resolveConflict(DataType added, DataType existing) {
            // The manager's built-in undefined sentinel is not an authored
            // layout; source headers may typedef unsigned char as undefined.
            if (existing instanceof DefaultDataType) return ConflictResult.REPLACE_EXISTING;
            if (added instanceof DefaultDataType) return ConflictResult.USE_EXISTING;
            if (added instanceof FunctionDefinition && existing instanceof FunctionDefinition)
                return ConflictResult.REPLACE_EXISTING;
            if (!compatible(added, existing))
                throw new IllegalStateException("Conflicting resolved type: " + existing.getPathName() +
                    " (" + existing.getClass().getSimpleName() + " vs " + added.getClass().getSimpleName() + ")");
            return opaque(existing) && !opaque(added)
                ? ConflictResult.REPLACE_EXISTING : ConflictResult.USE_EXISTING;
        }
        public boolean shouldUpdate(DataType added, DataType existing) {
            return compatible(added, existing) && opaque(existing) && !opaque(added);
        }
        public DataTypeConflictHandler getSubsequentHandler() { return this; }
    };
    private boolean generatedComposite(DataType type, String declarations) {
        return type instanceof Composite && type.getName().matches("_(struct|union)_\\d+") &&
            !java.util.regex.Pattern.compile("\\b" + type.getName() + "\\b").matcher(declarations).find();
    }
    private String anonymousSignature(DataType type, String declarations, Set<DataType> visiting) {
        if (type == null) return "void";
        if (!visiting.add(type)) throw new IllegalStateException("Recursive anonymous type requires an authored name");
        try {
            if (type instanceof Pointer pointer)
                return "pointer[" + type.getLength() + ";" + anonymousSignature(pointer.getDataType(), declarations, visiting) + "]";
            if (type instanceof Array array)
                return "array[" + array.getNumElements() + ";" + array.getElementLength() + ";" +
                    anonymousSignature(array.getDataType(), declarations, visiting) + "]";
            if (type instanceof FunctionDefinition function) {
                StringBuilder signature = new StringBuilder("function[")
                    .append(function.getCallingConventionName()).append(';')
                    .append(function.hasVarArgs()).append(';').append(function.hasNoReturn()).append(';')
                    .append(anonymousSignature(function.getReturnType(), declarations, visiting));
                for (var argument : function.getArguments())
                    signature.append(';').append(anonymousSignature(argument.getDataType(), declarations, visiting));
                return signature.append(']').toString();
            }
            if (generatedComposite(type, declarations)) {
                Composite composite = (Composite) type;
                StringBuilder signature = new StringBuilder(type instanceof Union ? "union[" : "struct[")
                    .append(type.getLength()).append(';').append(composite.getAlignment()).append(';')
                    .append(composite.getPackingType()).append(';').append(composite.getExplicitPackingValue()).append(';')
                    .append(composite.getAlignmentType()).append(';').append(composite.getExplicitMinimumAlignment());
                for (var field : composite.getDefinedComponents())
                    signature.append(';').append(field.getOffset()).append(':').append(field.getLength()).append(':')
                        .append(field.getFieldName()).append(':')
                        .append(anonymousSignature(field.getDataType(), declarations, visiting));
                return signature.append(']').toString();
            }
            return type.getPathName() + ":" + type.getLength();
        } finally { visiting.remove(type); }
    }
    private void refreshParsedArrays(DataType type, DataTypeManager staging,
            Set<DataType> seen, Map<DataType, DataType> replacements) {
        if (type == null || !seen.add(type)) return;
        for (DataType child : children(type)) refreshParsedArrays(child, staging, seen, replacements);
        // ArrayDataType caches its name at construction and does not refresh it
        // when an anonymous element is renamed. Ghidra's resolver assumes that
        // the derived name starts with its current base name. Rebuild only these
        // non-DB wrappers, preserving their element/count/layout and every owner.
        if (type instanceof ArrayDataType array && type.getDataTypeManager() == staging) {
            DataType fresh = new ArrayDataType(array.getDataType(), array.getNumElements(),
                array.getElementLength(), staging);
            if (fresh.getName().equals(array.getName())) return;
            if (!fresh.isEquivalent(array) || fresh.getLength() != array.getLength() ||
                    fresh.getAlignment() != array.getAlignment())
                throw new IllegalStateException("Array refresh changed layout: " + array.getPathName());
            for (DataType parent : new ArrayList<>(array.getParents()))
                parent.dataTypeReplaced(array, fresh);
            replacements.put(array, fresh);
        }
    }
    private int stageDeclarations(CParser parser, DataTypeManager staging, JsonObject report, String declarations) throws Exception {
        List<DataType> roots = new ArrayList<>();
        for (var table : List.of(parser.getTypes(), parser.getComposites(), parser.getEnums(),
                                  parser.getDeclarations(), parser.getFunctions())) {
            for (String name : new TreeSet<>(table.keySet())) roots.add(table.get(name));
        }
        Set<DataType> seen = Collections.newSetFromMap(new IdentityHashMap<>());
        List<DataType> types = new ArrayList<>();
        for (DataType root : roots) collect(root, seen, types);

        // CParser can leave an empty forward inside a complete parsed owner,
        // even when saved analysis already has that dependency's full layout.
        // Checking only the owner with isEquivalent then reports a false
        // conflict. Reuse an unchanged copy of the established dependency in
        // the parsed graph; never reconcile two complete definitions here.
        Map<DataType, DataType> forwards = new IdentityHashMap<>();
        JsonArray reusedForwards = new JsonArray();
        for (DataType type : types) {
            if (type.getDataTypeManager() != staging || !opaque(type)) continue;
            DataType saved = currentProgram.getDataTypeManager().getDataType(type.getPathName());
            if (saved == null || opaque(saved) ||
                    !((type instanceof Structure && saved instanceof Structure) ||
                      (type instanceof Union && saved instanceof Union))) continue;
            DataType copy = saved.copy(staging);
            if (!saved.isEquivalent(copy) || saved.getLength() != copy.getLength() ||
                    saved.getAlignment() != copy.getAlignment())
                throw new IllegalStateException("Forward reuse changed saved layout: " + type.getPathName());
            for (DataType parent : new ArrayList<>(type.getParents())) {
                if (parent.getDataTypeManager() != staging)
                    throw new IllegalStateException("Parsed forward has a saved owner: " + type.getPathName());
                parent.dataTypeReplaced(type, copy);
            }
            forwards.put(type, copy);
            reusedForwards.add(type.getPathName());
        }
        for (var table : List.of(parser.getTypes(), parser.getComposites(), parser.getEnums(),
                                  parser.getDeclarations(), parser.getFunctions()))
            for (String name : new ArrayList<>(table.keySet())) {
                DataType replacement = forwards.get(table.get(name));
                if (replacement != null) table.put(name, replacement);
            }
        roots.replaceAll(type -> forwards.getOrDefault(type, type));
        report.add("reused_saved_forward_layouts", reusedForwards);
        seen.clear(); types.clear();
        for (DataType root : roots) collect(root, seen, types);

        // CParser's _struct_N/_union_N counters depend on header order. They
        // are not authored identities: qualify only unnamed parsed composites
        // by their layout, leaving named owners subject to normal conflict checks.
        Map<DataType, String> anonymousNames = new IdentityHashMap<>();
        for (DataType type : types)
            if (type.getDataTypeManager() == staging && generatedComposite(type, declarations))
                anonymousNames.put(type, "CB2Anonymous_" + sha(anonymousSignature(type, declarations,
                    Collections.newSetFromMap(new IdentityHashMap<>())).getBytes(StandardCharsets.UTF_8)));
        JsonObject anonymous = new JsonObject();
        for (var entry : anonymousNames.entrySet()) {
            anonymous.addProperty(entry.getKey().getPathName(), entry.getValue());
            entry.getKey().setCategoryPath(new CategoryPath("/CB2Matching/anonymous"));
            entry.getKey().setName(entry.getValue());
        }
        report.add("anonymous_types", anonymous);

        // Explicit function typedefs keep their authored names and conflict semantics.
        Set<DataType> namedFunctions = Collections.newSetFromMap(new IdentityHashMap<>());
        for (DataType type : types) {
            if (!(type instanceof TypeDef)) continue;
            Set<DataType> chain = Collections.newSetFromMap(new IdentityHashMap<>());
            while (type != null && chain.add(type)) {
                if (type instanceof TypeDef alias) type = alias.getDataType();
                else if (type instanceof Pointer pointer) type = pointer.getDataType();
                else if (type instanceof Array array) type = array.getDataType();
                else {
                    if (type instanceof FunctionDefinition) namedFunctions.add(type);
                    break;
                }
            }
        }
        Set<DataType> callbacks = Collections.newSetFromMap(new IdentityHashMap<>());
        for (DataType type : types)
            if (type instanceof Pointer pointer && pointer.getDataType() instanceof FunctionDefinition)
                callbacks.add(pointer.getDataType());
        // Compute names before changing the graph, so traversal order cannot affect the hash.
        Map<DataType, String> names = new IdentityHashMap<>();
        for (DataType callback : callbacks) {
            if (!namedFunctions.contains(callback) && callback.getDataTypeManager() == staging)
                names.put(callback, "CB2Callback_" + sha(callbackSignature(callback)
                    .getBytes(StandardCharsets.UTF_8)));
        }
        JsonObject signatures = new JsonObject();
        for (var entry : names.entrySet()) {
            signatures.addProperty(entry.getValue(), callbackSignature(entry.getKey()));
            entry.getKey().setCategoryPath(new CategoryPath("/CB2Matching/callbacks"));
            entry.getKey().setName(entry.getValue());
        }
        Map<DataType, DataType> refreshed = new IdentityHashMap<>();
        Set<DataType> arraySeen = Collections.newSetFromMap(new IdentityHashMap<>());
        for (DataType root : roots) refreshParsedArrays(root, staging, arraySeen, refreshed);
        for (var table : List.of(parser.getTypes(), parser.getComposites(), parser.getEnums(),
                                  parser.getDeclarations(), parser.getFunctions()))
            for (String name : new ArrayList<>(table.keySet())) {
                DataType replacement = refreshed.get(table.get(name));
                if (replacement != null) table.put(name, replacement);
            }
        roots.replaceAll(type -> refreshed.getOrDefault(type, type));
        seen.clear(); types.clear();
        for (DataType root : roots) collect(root, seen, types);
        report.addProperty("refreshed_array_names", refreshed.size());
        // Check the complete graph before resolving it: resolution must not hide
        // conflicts either within this payload or against the saved analysis.
        Map<String, DataType> proposed = new HashMap<>();
        for (DataType candidate : types) {
            DataType other = proposed.putIfAbsent(candidate.getPathName(), candidate);
            DataType previous = currentProgram.getDataTypeManager().getDataType(candidate.getPathName());
            if (!(candidate instanceof FunctionDefinition) &&
                    ((other != null && !compatible(other, candidate)) ||
                     (previous != null && !compatible(previous, candidate))))
                throw new IllegalStateException("Conflicting existing type: " + candidate.getPathName());
        }
        int transaction = staging.startTransaction("Stage checked decomp types");
        boolean staged = false;
        try {
            for (DataType root : roots) {
                try { staging.addDataType(root, checkedTypes); }
                catch (RuntimeException error) {
                    throw new IllegalStateException("Could not stage parsed type: " + root.getPathName(), error);
                }
            }
            staged = true;
        } finally { staging.endTransaction(transaction, staged); }
        report.add("callback_signatures", signatures);
        return names.size();
    }
    private JsonObject update(JsonObject request, Function function, boolean apply) throws Exception {
        int transaction = currentProgram.startTransaction("Reviewed matching decomp feedback");
        boolean success = false;
        JsonObject report = new JsonObject();
        try (var archive = FileDataTypeManager.openFileArchive(new File("/opt/ghidra/Ghidra/Extensions/ghidra_psx_ldr/data/psyq370.gdt"), false);
             var staging = new StandAloneDataTypeManager("CB2Matching", currentProgram.getDataTypeManager().getDataOrganization())) {
            // Parse without inserting definitions: CParser otherwise replaces distinct
            // inline callbacks sharing a parameter name before we can qualify them.
            CParser parser = new CParser(staging, false, new DataTypeManager[]{currentProgram.getDataTypeManager(), archive});
            String declarations = request.get("declarations").getAsString();
            parser.parse(new ByteArrayInputStream(declarations.getBytes(StandardCharsets.UTF_8)));
            if (!parser.didParseSucceed()) throw new IllegalStateException(parser.getParseMessages());
            report.addProperty("normalized_callback_types", stageDeclarations(parser, staging, report, declarations));
            // Never silently replace a previously established type layout.
            var iterator = staging.getAllDataTypes();
            while (iterator.hasNext()) {
                DataType candidate = iterator.next();
                DataType previous = currentProgram.getDataTypeManager().getDataType(candidate.getPathName());
                if (previous != null && !(candidate instanceof FunctionDefinition) && !compatible(previous, candidate))
                    throw new IllegalStateException("Conflicting existing type: " + candidate.getPathName());
            }
            // Retain authored layouts even when only used by local variables;
            // signature/global application alone imports dependencies only.
            JsonArray completedForwards = new JsonArray();
            iterator = staging.getAllDataTypes();
            while (iterator.hasNext()) {
                DataType candidate = iterator.next();
                if (!(candidate instanceof FunctionDefinition) && !candidate.getName().startsWith("CB2GlobalType_")) {
                    DataType previous = currentProgram.getDataTypeManager().getDataType(candidate.getPathName());
                    if (previous != null && opaque(previous) && !opaque(candidate))
                        completedForwards.add(candidate.getPathName());
                    currentProgram.getDataTypeManager().addDataType(candidate, checkedTypes);
                }
            }
            report.add("completed_forward_declarations", completedForwards);
            var parsed = parser.getFunctions().get(request.get("name").getAsString());
            if (!(parsed instanceof FunctionDefinition definition)) throw new IllegalStateException("Target prototype missing");
            if (function.hasCustomVariableStorage()) throw new IllegalStateException("Custom ABI requires separate review");
            var command = new ApplyFunctionSignatureCmd(function.getEntryPoint(), definition, SourceType.USER_DEFINED);
            if (!command.applyTo(currentProgram, monitor)) throw new IllegalStateException(command.getStatusMsg());
            JsonArray globals = new JsonArray();
            for (var element : request.getAsJsonArray("globals")) {
                JsonObject global = element.getAsJsonObject(); String name = global.get("name").getAsString();
                DataType dt = parser.getTypes().get(global.get("type_alias").getAsString());
                if (dt instanceof TypeDef alias) dt = alias.getBaseDataType();
                if (dt == null || dt.getLength() <= 0) throw new IllegalStateException("Global declaration missing: " + name);
                Address at = address(global.get("image").getAsString(), global.get("address").getAsString());
                var old = getDataAt(at);
                boolean unknownExtent = dt instanceof Array array && array.getNumElements() == 0;
                if (unknownExtent) {
                    // C's [] supplies an element type, not an allocation size. Ghidra's
                    // zero-element array reports a one-byte placeholder from getLength().
                    // Type one element as a prefix; never infer the table's capacity.
                    Array array = (Array) dt;
                    dt = new ArrayDataType(array.getDataType(), 1, array.getElementLength());
                    // Preserve a previously established extent for the same element type.
                    if (old != null && old.getDataType() instanceof Array previous &&
                            previous.getNumElements() > 0 &&
                            previous.getElementLength() == array.getElementLength() &&
                            previous.getDataType().isEquivalent(array.getDataType()))
                        dt = previous;
                }
                if (old != null && old.getLength() > dt.getLength()) throw new IllegalStateException("Global would truncate existing data: " + name);
                // Explicit reviewed globals may replace existing data, but never instructions.
                if (currentProgram.getListing().getInstructions(new ghidra.program.model.address.AddressSet(at, at.add(dt.getLength()-1)), true).hasNext())
                    throw new IllegalStateException("Global overlaps instructions: " + name);
                var data = DataUtilities.createData(currentProgram, at, dt, -1, DataUtilities.ClearDataMode.CLEAR_ALL_CONFLICT_DATA);
                if (unknownExtent) {
                    String note = "Authored array has unknown total extent ([]); the applied type covers only a known prefix, not the table capacity.";
                    String comment = data.getComment(ghidra.program.model.listing.CodeUnit.PLATE_COMMENT);
                    if (comment == null || !comment.contains(note))
                        data.setComment(ghidra.program.model.listing.CodeUnit.PLATE_COMMENT,
                            comment == null || comment.isBlank() ? note : comment + "\n" + note);
                }
                createLabel(at, name, true);
                JsonObject appliedGlobal = new JsonObject();
                appliedGlobal.addProperty("name", name);
                appliedGlobal.addProperty("type", dt.getDisplayName());
                appliedGlobal.addProperty("length", dt.getLength());
                appliedGlobal.addProperty("unknown_extent", unknownExtent);
                globals.add(appliedGlobal);
            }
            verify(request);
            report.add("globals", globals);
            report.add("function", signature(function)); report.addProperty("applied", apply);
            success = apply;
        } finally { currentProgram.endTransaction(transaction, success); }
        return report;
    }
    private JsonObject process(Path directory, String mode, boolean grouped) throws Exception {
        byte[] payload = Files.readAllBytes(directory.resolve("request.json"));
        JsonObject request = JsonParser.parseString(new String(payload, StandardCharsets.UTF_8)).getAsJsonObject();
        verify(request);
        Function function = getFunctionAt(address(request.get("image").getAsString(), request.get("address").getAsString()));
        if (function == null) throw new IllegalStateException("Missing selected function");
        JsonObject result = mode.equals("export") ? export(request, function, directory) : update(request, function, grouped || mode.equals("apply"));
        if (mode.equals("plan")) result.addProperty("applied", false);
        verify(request);
        result.addProperty("request_sha256", sha(payload)); result.addProperty("mode", mode);
        JsonObject files = new JsonObject();
        if (mode.equals("export")) {
            files.addProperty("target.ghidra.c", sha(Files.readAllBytes(directory.resolve("target.ghidra.c"))));
            if (request.has("sync_types") && request.get("sync_types").getAsBoolean())
                files.addProperty("ghidra-types.h", sha(Files.readAllBytes(directory.resolve("ghidra-types.h"))));
        }
        result.add("files", files);
        return result;
    }

    public void run() throws Exception {
        String[] args = getScriptArgs();
        String mode = args[1];
        if (!Set.of("export", "plan", "apply").contains(mode)) throw new IllegalArgumentException("Unknown mode");
        List<Path> directories = new ArrayList<>();
        directories.add(Path.of(args[0]));
        for (int i = 2; i < args.length; i++) directories.add(Path.of(args[i]));

        // Plan the same ordered imports as apply, including interactions
        // between types. Roll back the entire group on dry runs or errors.
        boolean grouped = directories.size() > 1 && !mode.equals("export");
        int tx = grouped ? currentProgram.startTransaction("Overlay feedback") : -1;
        Map<Path, JsonObject> results = new LinkedHashMap<>();
        boolean success = false;
        try {
            for (Path directory : directories)
                results.put(directory, process(directory, mode, grouped));
            success = true;
        } finally {
            if (grouped) currentProgram.endTransaction(tx, success && mode.equals("apply"));
        }
        var gson = new GsonBuilder().setPrettyPrinting().create();
        for (var entry : results.entrySet())
            Files.writeString(entry.getKey().resolve("complete.json"), gson.toJson(entry.getValue()) + "\n");
        println("Decomp Ghidra " + mode + " complete");
    }
}
