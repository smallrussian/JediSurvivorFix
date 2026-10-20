// Targeted decompilation for JSFix (run by tools/decompile.sh via analyzeHeadless).
//
// The exe is imported WITHOUT auto-analysis (a full analysis of 80 MB of code takes
// hours). Function bodies come from the exe's .pdata (tools/make_targets.py), so
// Ghidra never has to guess where a function ends.
//
// args: <targets> <names.tsv> <outDir>
//   targets lines:  D <entry> <start>-<end> ...   (define + decompile)
//                   F <entry> <start>-<end> ...   (define only: callees)
//@category JSFix
import ghidra.app.script.GhidraScript;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;

import java.io.File;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import java.nio.file.Files;
import java.util.*;

public class JSFixDecompile extends GhidraScript {

    private static String sanitize(String n) {
        String s = n.replaceAll("[^A-Za-z0-9_:<>~]", "_");
        while (s.contains("__")) s = s.replace("__", "_");
        return s;
    }

    private Address A(String hex) { return toAddr(Long.parseUnsignedLong(hex, 16)); }

    private Function define(Address entry, AddressSet body) throws Exception {
        Function f = getFunctionAt(entry);
        if (f != null && f.getBody().equals(body)) return f;
        // drop anything previously created over this body (earlier runs guessed bodies)
        for (Function g : new ArrayList<Function>(getOverlapping(body))) removeFunction(g);
        DisassembleCommand dis = new DisassembleCommand(body, body, true);
        dis.applyTo(currentProgram, monitor);
        CreateFunctionCmd cmd = new CreateFunctionCmd(null, entry, body, SourceType.ANALYSIS);
        if (!cmd.applyTo(currentProgram, monitor)) println("define failed " + entry + ": " + cmd.getStatusMsg());
        return getFunctionAt(entry);
    }

    private List<Function> getOverlapping(AddressSet body) {
        List<Function> out = new ArrayList<>();
        var it = currentProgram.getFunctionManager().getFunctionsOverlapping(body);
        while (it.hasNext()) out.add(it.next());
        return out;
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        File out = new File(args[2]);
        out.mkdirs();
        List<Address> decomp = new ArrayList<>();
        int defined = 0;
        for (String l : Files.readAllLines(new File(args[0]).toPath(), StandardCharsets.UTF_8)) {
            String[] p = l.trim().split("\\s+");
            if (p.length < 3) continue;
            Address entry = A(p[1]);
            AddressSet body = new AddressSet();
            for (int i = 2; i < p.length; i++) {
                String[] r = p[i].split("-");
                body.add(A(r[0]), A(r[1]).subtract(1));
            }
            if (monitor.isCancelled()) return;
            try { define(entry, body); defined++; } catch (Exception e) { println("define " + entry + ": " + e); }
            if (p[0].equals("D")) decomp.add(entry);
        }
        // names
        for (String l : Files.readAllLines(new File(args[1]).toPath(), StandardCharsets.UTF_8)) {
            if (l.startsWith("#") || l.isBlank()) continue;
            String[] p = l.split("\t");
            if (p.length < 2) continue;
            Function f = getFunctionAt(A(p[0].trim()));
            if (f != null) {
                try { f.setName(sanitize(p[1].trim()), SourceType.USER_DEFINED); } catch (Exception ex) { /* duplicate */ }
            }
        }
        DecompInterface di = new DecompInterface();
        di.setOptions(new DecompileOptions());
        di.toggleCCode(true);
        di.toggleSyntaxTree(true);
        di.setSimplificationStyle("decompile");
        if (!di.openProgram(currentProgram)) { println("decompiler failed to open: " + di.getLastMessage()); return; }
        int ok = 0, fail = 0;
        for (Address a : decomp) {
            if (monitor.isCancelled()) break;
            Function f = getFunctionAt(a);
            String base = a.toString().replaceFirst("^0+", "");
            if (f == null) { fail++; continue; }
            DecompileResults r = di.decompileFunction(f, 90, monitor);
            String name = f.getName().replaceAll("[^A-Za-z0-9_]", "_");
            for (File old : Objects.requireNonNull(out.listFiles((d, n) -> n.startsWith(base + "_")))) old.delete();
            try (PrintWriter w = new PrintWriter(new File(out, base + "_" + name + ".c"), StandardCharsets.UTF_8)) {
                w.println("// " + a + "  " + f.getName() + "  (Ghidra pseudocode; bodies from .pdata, no auto-analysis; types are guesses)");
                if (r != null && r.decompileCompleted() && r.getDecompiledFunction() != null) {
                    w.print(r.getDecompiledFunction().getC());
                    ok++;
                } else {
                    w.println("// decompile failed: " + (r == null ? "null" : r.getErrorMessage()));
                    fail++;
                }
            }
        }
        di.dispose();
        println("JSFixDecompile: " + defined + " functions defined, " + ok + " decompiled, " + fail + " failed");
    }
}
