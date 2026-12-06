import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class FindStop extends GhidraScript {
    public void run() throws Exception {
        FunctionManager fm=currentProgram.getFunctionManager();
        SymbolTable st=currentProgram.getSymbolTable();
        ReferenceManager rm=currentProgram.getReferenceManager();
        AddressFactory af=currentProgram.getAddressFactory();
        DecompInterface decomp=new DecompInterface(); decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon=new ConsoleTaskMonitor();
        LinkedHashSet<Function> funcs=new LinkedHashSet<>();

        // dispatcher = callers de onvif_ContinuousMove
        Address cm=af.getDefaultAddressSpace().getAddress(0x243218L);
        println("=== callers onvif_ContinuousMove ===");
        ReferenceIterator ri=rm.getReferencesTo(cm);
        while(ri.hasNext()){Reference r=ri.next();Function f=fm.getFunctionContaining(r.getFromAddress());
            println("   <- "+(f!=null?f.getName()+" @"+f.getEntryPoint():"?")+" ("+r.getFromAddress()+" "+r.getReferenceType()+")");
            if(f!=null)funcs.add(f);}
        // move thread + set_move_onoff deps
        for(long a:new long[]{0x26a080L}){Function f=fm.getFunctionContaining(af.getDefaultAddressSpace().getAddress(a));if(f!=null)funcs.add(f);}
        for(String n:new String[]{"yy_ptz_move_th","_Z14yy_ptz_move_thPv"}){
            SymbolIterator si=st.getSymbols(n);while(si.hasNext()){Symbol s=si.next();Function f=fm.getFunctionAt(s.getAddress());if(f==null)f=fm.getFunctionContaining(s.getAddress());if(f!=null)funcs.add(f);}
        }
        for(Function f:funcs){
            println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
            DecompileResults res=decomp.decompileFunction(f,140,mon);
            if(res!=null&&res.decompileCompleted())println(res.getDecompiledFunction().getC());
            else println("  [echec]");
        }
        println("\n===== FIN =====");
    }
}
