import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class DumpParse extends GhidraScript {
    public void run() throws Exception {
        FunctionManager fm=currentProgram.getFunctionManager();
        SymbolTable st=currentProgram.getSymbolTable();
        DecompInterface decomp=new DecompInterface(); decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon=new ConsoleTaskMonitor();
        for(String n:new String[]{"parse_ContinuousMove","parse_PTZ_Stop","yy_ptz_manual_move_stop"}){
            SymbolIterator si=st.getSymbols(n);
            boolean f=false;
            while(si.hasNext()){Symbol s=si.next();Function fn=fm.getFunctionAt(s.getAddress());
                if(fn==null)fn=fm.getFunctionContaining(s.getAddress());
                if(fn!=null){f=true;
                    println("\n######## "+fn.getName()+" @ "+fn.getEntryPoint()+" ########");
                    DecompileResults r=decomp.decompileFunction(fn,120,mon);
                    if(r!=null&&r.decompileCompleted())println(r.getDecompiledFunction().getC());}}
            if(!f)println("[pas trouve: "+n+"]");
        }
        println("\n===== FIN =====");
    }
}
