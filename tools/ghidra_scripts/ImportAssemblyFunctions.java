import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.Files;
import java.nio.file.Path;
import java.security.MessageDigest;
import java.util.*;

public class ImportAssemblyFunctions extends GhidraScript {
    private static final String REVIEWED = "cdafe5c31e2cdb217eac2e2caf31692a1534b7913cf7b8962fbf4e1ca1418ff1";

    private String hash(byte[] data) throws Exception {
        return HexFormat.of().formatHex(MessageDigest.getInstance("SHA-256").digest(data));
    }

    public void run() throws Exception {
        String mode = getScriptArgs()[1];
        if (!Set.of("plan", "apply", "verify").contains(mode))
            throw new IllegalArgumentException("Expected plan, apply or verify");
        byte[] manifest = Files.readAllBytes(Path.of(getScriptArgs()[0]));
        if (!hash(manifest).equals(REVIEWED))
            throw new IllegalArgumentException("Candidate list differs from the reviewed overlay audit");
        var memory = currentProgram.getMemory();
        var functions = currentProgram.getFunctionManager();
        var snapshots = new LinkedHashMap<Address, byte[]>();
        var bodies = new LinkedHashMap<Address, AddressSet>();
        for (String line : new String(manifest, java.nio.charset.StandardCharsets.UTF_8).lines().toList()) {
            String[] fields = line.split(",");
            var block = memory.getBlock(fields[0]);
            if (block == null || !block.isOverlay()) throw new IllegalStateException(line);
            Address origin = block.getStart();
            if (!snapshots.containsKey(origin)) {
                byte[] raw = Files.readAllBytes(Path.of("/inputs/files", fields[0]));
                if (block.getSize() != raw.length || !Arrays.equals(raw, getBytes(origin, raw.length)))
                    throw new IllegalStateException("Mapping differs: " + fields[0]);
                snapshots.put(origin, raw);
            }
            Address start = origin.getAddressSpace().getAddress(Long.decode(fields[1]));
            Address end = origin.getAddressSpace().getAddress(Long.decode(fields[2]) - 1);
            AddressSet body = new AddressSet(start, end);
            if (!block.contains(start) || !block.contains(end) ||
                !hash(getBytes(start, Math.toIntExact(body.getNumAddresses()))).equals(fields[3]))
                throw new IllegalStateException("Body differs: " + line);
            bodies.put(start, body);
        }

        int tx = currentProgram.startTransaction("Import reviewed overlay assembly functions");
        boolean save = false;
        int created = 0;
        try {
            for (var item : bodies.entrySet()) {
                monitor.checkCancelled();
                var start = item.getKey();
                var body = item.getValue();
                var existing = getFunctionAt(start);
                if (existing != null && !existing.getBody().equals(body))
                    throw new IllegalStateException("Existing extent differs: " + start);
                if (existing == null && (mode.equals("verify") || functions.getFunctionsOverlapping(body).hasNext()))
                    throw new IllegalStateException("Missing or conflicting entry: " + start);
                for (Address at = start; at.compareTo(body.getMaxAddress()) <= 0; at = at.add(4)) {
                    var instruction = getInstructionContaining(at);
                    if (instruction == null && !mode.equals("verify")) {
                        var data = getDataContaining(at);
                        if (data != null && data.isDefined())
                            throw new IllegalStateException("Defined data: " + at);
                        new DisassembleCommand(at, body, true).applyTo(currentProgram, monitor);
                        instruction = getInstructionContaining(at);
                    }
                    if (instruction == null || !body.contains(instruction.getMinAddress(), instruction.getMaxAddress()))
                        throw new IllegalStateException("Cannot decode instruction: " + at + " in " + start);
                    if (instruction.getLength() > 4 && at.equals(instruction.getMinAddress()))
                        println("Combined instruction " + at + " " + instruction);
                }
                if (existing == null) {
                    functions.createFunction(String.format("func_%08X", start.getOffset()),
                        start, body, SourceType.USER_DEFINED);
                    created++;
                }
                if (!getFunctionAt(start).getBody().equals(body))
                    throw new IllegalStateException("Body mismatch: " + start);
            }
            for (var item : snapshots.entrySet())
                if (!Arrays.equals(item.getValue(), getBytes(item.getKey(), item.getValue().length)))
                    throw new IllegalStateException("Mapped bytes changed: " + item.getKey());
            if (mode.equals("verify")) {
                var decompiler = new DecompInterface();
                try {
                    if (!decompiler.openProgram(currentProgram)) throw new IllegalStateException("Decompiler unavailable");
                    for (var entry : bodies.keySet()) {
                        monitor.checkCancelled();
                        var result = decompiler.decompileFunction(getFunctionAt(entry), 60, monitor);
                        if (!result.decompileCompleted() || result.getDecompiledFunction() == null)
                            throw new IllegalStateException("Decompilation failed at " + entry + " " + result.getErrorMessage());
                    }
                } finally { decompiler.dispose(); }
            }
            save = mode.equals("apply");
        } finally {
            currentProgram.endTransaction(tx, save);
        }
        println("Overlay discovery " + mode + " complete: " + bodies.size() + " checked, " + created + " created");
    }
}
