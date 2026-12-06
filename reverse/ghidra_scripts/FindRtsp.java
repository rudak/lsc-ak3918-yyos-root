import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class FindRtsp extends GhidraScript {
    String[] TARGETS = {"yy_rb_hook_open vi failed","yy_rtsp_start_cb"};
    public void run() throws Exception {
        Listing listing = currentProgram.getListing();
        FunctionManager fm = currentProgram.getFunctionManager();
        ReferenceManager rm = currentProgram.getReferenceManager();
        SymbolTable st = currentProgram.getSymbolTable();
        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon = new ConsoleTaskMonitor();
        LinkedHashSet<Function> funcs = new LinkedHashSet<>();

        // par symbole
        for (String n : new String[]{"yy_rtsp_start_cb"}) {
            SymbolIterator si = st.getSymbols(n);
            while (si.hasNext()) { Symbol s=si.next(); Function f=fm.getFunctionAt(s.getAddress());
                if(f==null)f=fm.getFunctionContaining(s.getAddress()); if(f!=null)funcs.add(f); }
        }
        // par xref string
        DataIterator it = listing.getDefinedData(true);
        while (it.hasNext()) {
            Data d = it.next(); Object v=d.getValue(); if(v==null)continue;
            String s=v.toString();
            for (String t : TARGETS) if (s.contains(t)) {
                println("string ["+t+"] @"+d.getAddress()+" : "+s);
                ReferenceIterator ri=rm.getReferencesTo(d.getAddress());
                while(ri.hasNext()){ Reference r=ri.next(); Function f=fm.getFunctionContaining(r.getFromAddress());
                    if(f!=null){funcs.add(f); println("   ref dans "+f.getName()+" @"+f.getEntryPoint());}}
            }
        }
        for (Function f : funcs) {
            println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
            DecompileResults res=decomp.decompileFunction(f,120,mon);
            if(res!=null&&res.decompileCompleted()) println(res.getDecompiledFunction().getC());
            else println("  [echec]");
        }
        println("\n===== FIN =====");
    }
}
