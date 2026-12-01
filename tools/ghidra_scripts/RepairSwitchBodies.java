// Apply byte-bound, image-qualified switch body reviews without reanalysis.
// @category CoolBoarders2
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.Function;
import ghidra.program.model.pcode.JumpTable;
import ghidra.program.model.symbol.RefType;
import ghidra.program.model.symbol.SourceType;
import ghidra.app.decompiler.DecompInterface;
import com.google.gson.*;
import java.nio.file.*;
import java.security.MessageDigest;
import java.util.*;

public class RepairSwitchBodies extends GhidraScript {
    private String hash(byte[] bytes) throws Exception {
        return HexFormat.of().formatHex(MessageDigest.getInstance("SHA-256").digest(bytes));
    }
    private JsonArray ranges(Function function) {
        JsonArray result = new JsonArray();
        for (AddressRange range : function.getBody().getAddressRanges()) {
            JsonArray pair = new JsonArray();
            pair.add(String.format("0x%08X", range.getMinAddress().getOffset()));
            pair.add(String.format("0x%08X", range.getMaxAddress().getOffset() + 1));
            result.add(pair);
        }
        return result;
    }
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length != 3 || !Set.of("plan", "apply", "verify").contains(args[2]))
            throw new IllegalArgumentException("RepairSwitchBodies.java catalog.json output.json plan|apply|verify");
        JsonObject catalog = JsonParser.parseString(Files.readString(Path.of(args[0]))).getAsJsonObject();
        if (catalog.get("schema_version").getAsInt() != 1) throw new IllegalStateException("Unsupported schema");
        Map<Function, AddressSet> bodies = new LinkedHashMap<>();
        Map<Function, JsonObject> reviews = new LinkedHashMap<>();
        Map<Address, byte[]> snapshots = new LinkedHashMap<>();
        JsonArray results = new JsonArray();
        for (JsonElement element : catalog.getAsJsonArray("functions")) {
            JsonObject row = element.getAsJsonObject();
            String image = row.get("image").getAsString();
            long start = Long.decode(row.get("address").getAsString());
            long end = Long.decode(row.get("end_exclusive").getAsString());
            if (!row.get("reviewed").getAsBoolean() || row.getAsJsonArray("evidence").isEmpty()
                    || end <= start || (start & 3) != 0 || (end & 3) != 0
                    || !row.get("identity").getAsString().equals(image + ":" + row.get("address").getAsString()))
                throw new IllegalStateException("Invalid reviewed extent");
            byte[] original = Files.readAllBytes(Path.of("/inputs/files/", image));
            if (!hash(original).equals(row.get("reference_sha256").getAsString()))
                throw new IllegalStateException("Changed reference: " + image);
            boolean boot = image.equals("SCUS_943.58");
            Address origin = boot ? toAddr(0x80010000L) : currentProgram.getMemory().getBlock(image).getStart();
            byte[] expected = boot ? Arrays.copyOfRange(original, 2048, original.length) : original;
            byte[] mapped = new byte[expected.length];
            if (currentProgram.getMemory().getBytes(origin, mapped) != mapped.length || !Arrays.equals(expected, mapped))
                throw new IllegalStateException("Saved mapping differs: " + image);
            snapshots.put(origin, mapped);
            Address entry = origin.getAddressSpace().getAddress(start);
            AddressSet body = new AddressSet(entry, origin.getAddressSpace().getAddress(end - 1));
            if (start < origin.getOffset() || end > origin.getOffset() + mapped.length)
                throw new IllegalStateException("Extent outside image");
            byte[] code = Arrays.copyOfRange(mapped, (int)(start-origin.getOffset()), (int)(end-origin.getOffset()));
            if (!hash(code).equals(row.get("instruction_sha256").getAsString()))
                throw new IllegalStateException("Changed reviewed bytes");
            Function function = getFunctionAt(entry);
            if (function == null) throw new IllegalStateException("Missing function: " + entry);
            boolean exact = function.getBody().equals(body);
            if (!exact && !ranges(function).equals(row.getAsJsonArray("previous_ranges")))
                throw new IllegalStateException("Unexpected existing body: " + entry);
            var others = currentProgram.getFunctionManager().getFunctions(true);
            while (others.hasNext()) {
                Function other = others.next();
                if (!other.equals(function) && other.getBody().intersects(body))
                    throw new IllegalStateException("Overlapping function: " + other.getEntryPoint());
            }
            if (args[2].equals("verify") && !exact) throw new IllegalStateException("Repair not saved: " + entry);
            if (row.has("switch_tables")) {
                for (JsonElement tableElement : row.getAsJsonArray("switch_tables")) {
                    JsonObject table = tableElement.getAsJsonObject();
                    Address jump = origin.getAddressSpace().getAddress(Long.decode(table.get("jump").getAsString()));
                    long tableStart = Long.decode(table.get("table").getAsString());
                    int count = table.get("entries").getAsInt();
                    JsonArray destinations = table.getAsJsonArray("destinations");
                    int offset = (int)(tableStart - origin.getOffset());
                    if (count <= 0 || count != destinations.size() || offset < 0 || offset + count * 4 > mapped.length
                            || !body.contains(jump) || getInstructionAt(jump) == null
                            || !getInstructionAt(jump).getFlowType().isComputed()
                            || !getInstructionAt(jump).getFlowType().isJump())
                        throw new IllegalStateException("Invalid switch dispatch: " + jump);
                    byte[] bytes = Arrays.copyOfRange(mapped, offset, offset + count * 4);
                    if (!hash(bytes).equals(table.get("table_sha256").getAsString()))
                        throw new IllegalStateException("Changed switch table: " + tableStart);
                    var buffer = java.nio.ByteBuffer.wrap(bytes).order(java.nio.ByteOrder.LITTLE_ENDIAN);
                    for (JsonElement destination : destinations) {
                        long target = Long.decode(destination.getAsString());
                        if (Integer.toUnsignedLong(buffer.getInt()) != target
                                || !body.contains(origin.getAddressSpace().getAddress(target)))
                            throw new IllegalStateException("Unreviewed switch destination");
                    }
                }
            }
            JsonObject result = new JsonObject();
            result.addProperty("identity", row.get("identity").getAsString());
            result.add("before", ranges(function));
            result.addProperty("end_exclusive", row.get("end_exclusive").getAsString());
            result.addProperty("already_exact", exact);
            results.add(result);
            if (bodies.put(function, body) != null) throw new IllegalStateException("Duplicate function");
            reviews.put(function, row);
        }
        if (args[2].equals("apply")) {
            int transaction = currentProgram.startTransaction("Repair reviewed switch bodies");
            boolean success = false;
            try {
                for (var item : bodies.entrySet()) {
                    AddressSet body = item.getValue();
                    // Audited gaps are instruction-only. Refuse defined data rather than clearing it.
                    for (Address at = body.getMinAddress(); at.compareTo(body.getMaxAddress()) <= 0; at = at.add(4)) {
                        if (getInstructionAt(at) != null) continue;
                        var data = getDataContaining(at);
                        if (data != null && data.isDefined()) throw new IllegalStateException("Defined data in reviewed code: " + at);
                        if (!new DisassembleCommand(at, body, true).applyTo(currentProgram, monitor) || getInstructionAt(at) == null)
                            throw new IllegalStateException("Cannot disassemble reviewed code: " + at);
                    }
                    item.getKey().setBody(body);
                    if (!item.getKey().getBody().equals(body)) throw new IllegalStateException("Body update failed");
                    JsonObject review = reviews.get(item.getKey());
                    if (review.has("switch_tables")) {
                        for (JsonElement element : review.getAsJsonArray("switch_tables")) {
                            JsonObject table = element.getAsJsonObject();
                            var space = body.getMinAddress().getAddressSpace();
                            Address jump = space.getAddress(Long.decode(table.get("jump").getAsString()));
                            ArrayList<Address> destinations = new ArrayList<>();
                            for (JsonElement destination : table.getAsJsonArray("destinations")) {
                                Address address = space.getAddress(Long.decode(destination.getAsString()));
                                // Overrides enumerate distinct targets; reviewed table retains index order and duplicates.
                                if (!destinations.contains(address)) destinations.add(address);
                            }
                            var instruction = getInstructionAt(jump);
                            for (Address address : destinations)
                                instruction.addOperandReference(0, address, RefType.COMPUTED_JUMP, SourceType.USER_DEFINED);
                            new JumpTable(jump, destinations, true, 0).writeOverride(item.getKey());
                        }
                    }
                }
                for (var item : snapshots.entrySet()) {
                    byte[] after = new byte[item.getValue().length];
                    currentProgram.getMemory().getBytes(item.getKey(), after);
                    if (!Arrays.equals(after, item.getValue())) throw new IllegalStateException("Memory bytes changed");
                }
                success = true;
            } finally { currentProgram.endTransaction(transaction, success); }
        }
        JsonObject report = new JsonObject();
        report.addProperty("mode", args[2]);
        report.addProperty("functions", bodies.size());
        report.addProperty("memory_unchanged", true);
        report.add("results", results);
        JsonArray decompilation = new JsonArray();
        DecompInterface decompiler = new DecompInterface();
        try {
            if (!decompiler.openProgram(currentProgram)) throw new IllegalStateException(decompiler.getLastMessage());
            for (var item : reviews.entrySet()) {
                var result = decompiler.decompileFunction(item.getKey(), 120, monitor);
                if (!result.decompileCompleted() || result.getHighFunction() == null)
                    throw new IllegalStateException("Decompilation failed: " + item.getKey().getEntryPoint());
                String identity = item.getValue().get("identity").getAsString();
                String code = result.getDecompiledFunction().getC();
                String prefix = Path.of(args[1]).getFileName().toString().replaceFirst("\\.json$", "");
                Files.writeString(Path.of(args[1]).resolveSibling(prefix + "-" + identity.replaceAll("[^A-Za-z0-9]", "_") + ".ghidra.c"), code);
                JsonObject entry = new JsonObject();
                entry.addProperty("identity", identity);
                entry.addProperty("unresolved_jump_warning", code.contains("Could not recover jumptable") || code.contains("Treating indirect jump as call"));
                JsonArray tables = new JsonArray();
                for (JsonElement element : item.getValue().getAsJsonArray("switch_tables")) {
                    JsonObject expected = element.getAsJsonObject();
                    long jump = Long.decode(expected.get("jump").getAsString());
                    Set<Long> targets = new LinkedHashSet<>();
                    for (JsonElement destination : expected.getAsJsonArray("destinations")) targets.add(Long.decode(destination.getAsString()));
                    Set<Long> recovered = new LinkedHashSet<>();
                    for (JumpTable table : result.getHighFunction().getJumpTables()) {
                        if (table.getSwitchAddress().getOffset() == jump)
                            for (Address address : table.getCases()) recovered.add(address.getOffset());
                    }
                    JsonObject table = new JsonObject();
                    table.addProperty("jump", expected.get("jump").getAsString());
                    table.addProperty("expected_distinct_targets", targets.size());
                    table.addProperty("recovered_distinct_targets", recovered.size());
                    table.addProperty("all_targets_recovered", recovered.containsAll(targets));
                    tables.add(table);
                    if (args[2].equals("verify") && !recovered.containsAll(targets))
                        throw new IllegalStateException("Missing decompiler switch edges: " + identity + ":" + jump);
                }
                entry.add("switches", tables);
                decompilation.add(entry);
                if (args[2].equals("verify") && entry.get("unresolved_jump_warning").getAsBoolean())
                    throw new IllegalStateException("Unresolved switch remains: " + identity);
            }
        } finally { decompiler.dispose(); }
        report.add("decompilation", decompilation);
        Files.writeString(Path.of(args[1]), new GsonBuilder().setPrettyPrinting().create().toJson(report) + "\n");
        println("Switch bodies " + args[2] + ": " + bodies.size() + "; initialized image bytes unchanged");
    }
}
