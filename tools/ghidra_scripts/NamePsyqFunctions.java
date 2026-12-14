import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
import com.google.gson.JsonParser;
import java.nio.file.Files;
import java.nio.file.Path;
import java.security.MessageDigest;
import java.util.HexFormat;
import java.util.LinkedHashMap;
import java.util.Locale;

public class NamePsyqFunctions extends GhidraScript {
    public void run() throws Exception {
        String mode = getScriptArgs()[0];
        if (!mode.equals("plan") && !mode.equals("apply"))
            throw new IllegalArgumentException("Expected plan or apply");
        var targets = JsonParser.parseString(Files.readString(Path.of("/reports/decomp/targets.json")))
            .getAsJsonObject().getAsJsonArray("targets");
        var changes = new LinkedHashMap<Function, String>();
        for (var element : targets) {
            monitor.checkCancelled();
            var row = element.getAsJsonObject();
            if (!row.get("status").getAsString().equals("sdk")) continue;
            String image = row.get("image").getAsString();
            String name = row.get("sdk_name").getAsString();
            if (name.contains("_OBJ_")) continue;
            long offset = Long.decode(row.get("address").getAsString());
            Address address = image.equals("SCUS_943.58") ? toAddr(offset) :
                currentProgram.getMemory().getBlock(image).getStart().getAddressSpace().getAddress(offset);
            Function function = getFunctionAt(address);
            if (function == null) throw new IllegalStateException("No function at " + address);
            String old = function.getName();
            if (old.equals(name)) continue;
            if (!old.toLowerCase(Locale.ROOT).matches("func?_0*" + Long.toHexString(offset))) {
                println("Preserving " + address + " " + old + " (catalog " + name + ")");
                continue;
            }
            var digest = MessageDigest.getInstance("SHA-256");
            for (var range : row.getAsJsonArray("ranges")) {
                var bounds = range.getAsJsonArray();
                long start = Long.decode(bounds.get(0).getAsString());
                int length = Math.toIntExact(Long.decode(bounds.get(1).getAsString()) - start);
                digest.update(getBytes(address.getAddressSpace().getAddress(start), length));
            }
            if (!HexFormat.of().formatHex(digest.digest()).equals(row.get("body_sha256").getAsString()))
                throw new IllegalStateException("Body changed at " + address);
            println(image + " " + address + " " + old + " -> " + name);
            changes.put(function, name);
        }
        int transaction = currentProgram.startTransaction("Name PsyQ functions");
        boolean save = false;
        try {
            for (var entry : changes.entrySet()) {
                monitor.checkCancelled();
                entry.getKey().setName(entry.getValue(), SourceType.USER_DEFINED);
            }
            save = mode.equals("apply");
        } finally {
            currentProgram.endTransaction(transaction, save);
        }
        println("PsyQ " + mode + " complete: " + changes.size());
    }
}
