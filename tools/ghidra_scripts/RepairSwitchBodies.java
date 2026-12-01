// Apply byte-bound, image-qualified switch body reviews without reanalysis.
// @category CoolBoarders2
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.Function;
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
            JsonObject result = new JsonObject();
            result.addProperty("identity", row.get("identity").getAsString());
            result.add("before", ranges(function));
            result.addProperty("end_exclusive", row.get("end_exclusive").getAsString());
            result.addProperty("already_exact", exact);
            results.add(result);
            if (bodies.put(function, body) != null) throw new IllegalStateException("Duplicate function");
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
        Files.writeString(Path.of(args[1]), new GsonBuilder().setPrettyPrinting().create().toJson(report) + "\n");
        println("Switch bodies " + args[2] + ": " + bodies.size() + "; initialized image bytes unchanged");
    }
}
