import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.io.*;

// Exporte pour le programme courant :
//   <OUTDIR>/<prog>.funcs.txt : nom | entree | taille | nb_appels_entrants
//   <OUTDIR>/<prog>.c         : pseudo-C de toutes les fonctions
// OUTDIR = premier argument de script (-postScript ExportAll.java <OUTDIR>)
public class ExportAll extends GhidraScript {
    public void run() throws Exception {
        String outdir = getScriptArgs().length > 0 ? getScriptArgs()[0] : "/tmp";
        new File(outdir).mkdirs();
        String prog = currentProgram.getName();
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        FunctionManager fm = currentProgram.getFunctionManager();
        PrintWriter fl = new PrintWriter(new FileWriter(outdir + "/" + prog + ".funcs.txt"));
        PrintWriter cw = new PrintWriter(new FileWriter(outdir + "/" + prog + ".c"));
        int n = 0;
        for (Function f : fm.getFunctions(true)) {
            if (monitor.isCancelled()) break;
            long size = f.getBody().getNumAddresses();
            int callers = f.getCallingFunctions(mon).size();
            fl.println(f.getName() + " | " + f.getEntryPoint() + " | " + size + " | callers=" + callers);
            DecompileResults r = decomp.decompileFunction(f, 60, mon);
            if (r != null && r.decompileCompleted()) {
                cw.println("// ==== " + f.getName() + " @ " + f.getEntryPoint());
                cw.println(r.getDecompiledFunction().getC());
            }
            n++;
        }
        fl.close();
        cw.close();
        println("EXPORT " + prog + " : " + n + " fonctions -> " + outdir);
    }
}
