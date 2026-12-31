// Pre-script for the full analysis: switch off the analyzers that cost hours on a 90 MB exe and add little here.
//@category JSFix
import ghidra.app.script.GhidraScript;
import java.util.Map;
public class AnalysisOptions extends GhidraScript {
    @Override public void run() throws Exception {
        Map<String,String> o = getCurrentAnalysisOptionsAndValues(currentProgram);
        for (String n : new String[]{"Decompiler Parameter ID", "Aggressive Instruction Finder", "Condense Filler Bytes",
                                     "Variadic Function Signature Override"})
            if (o.containsKey(n)) setAnalysisOption(currentProgram, n, "false");
        for (Map.Entry<String,String> e : getCurrentAnalysisOptionsAndValues(currentProgram).entrySet())
            if (!e.getKey().contains(".")) println("option " + e.getKey() + " = " + e.getValue());
    }
}
