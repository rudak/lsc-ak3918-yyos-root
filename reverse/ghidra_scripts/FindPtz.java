import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class FindPtz extends GhidraScript {
    public void run() throws Exception {
        FunctionManager fm = currentProgram.getFunctionManager();
        SymbolTable st = currentProgram.getSymbolTable();
        ReferenceManager rm = currentProgram.getReferenceManager();
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        LinkedHashSet<Function> funcs = new LinkedHashSet<>();

        // callers de onvif_init_ptz_by_param + AddPTZConfiguration + onvif_add_ptz_node
        String[] callees = {"onvif_init_ptz_by_param","AddPTZConfiguration","onvif_add_ptz_node",
                            "onvif_init_ptz","yy_onvif_manager_get_ptz"};
        for (String n : callees) {
            SymbolIterator si = st.getSymbols(n);
            while (si.hasNext()) {
                Symbol s = si.next();
                println("=== callers de "+n+" @"+s.getAddress()+" ===");
                ReferenceIterator ri = rm.getReferencesTo(s.getAddress());
                while (ri.hasNext()) {
                    Reference r = ri.next();
                    if (!r.getReferenceType().isCall() && !r.getReferenceType().isData()) continue;
                    Function f = fm.getFunctionContaining(r.getFromAddress());
                    if (f != null) { funcs.add(f); println("   <- "+f.getName()+" @"+f.getEntryPoint()+" (ref "+r.getFromAddress()+" "+r.getReferenceType()+")"); }
                }
            }
        }
        // aussi par nom direct : les fonctions d'init ptz/profile
        String[] names = {"onvif_init_ptz_by_param","onvif_add_ptz_node","AddPTZConfiguration"};
        for (String n : names){SymbolIterator si=st.getSymbols(n);while(si.hasNext()){Symbol s=si.next();Function f=fm.getFunctionAt(s.getAddress());if(f!=null)funcs.add(f);} }

        for (Function f : funcs) {
            println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
            DecompileResults res=decomp.decompileFunction(f,120,mon);
            if(res!=null&&res.decompileCompleted()) println(res.getDecompiledFunction().getC());
            else println("  [echec]");
        }
        println("\n===== FIN =====");
    }
}
