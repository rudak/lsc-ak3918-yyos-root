import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class ListSoap extends GhidraScript {
    public void run() throws Exception {
        SymbolTable st=currentProgram.getSymbolTable();
        FunctionManager fm=currentProgram.getFunctionManager();
        DecompInterface decomp=new DecompInterface(); decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon=new ConsoleTaskMonitor();
        SymbolIterator it=st.getAllSymbols(true);
        TreeMap<Long,String> hits=new TreeMap<>();
        while(it.hasNext()){Symbol s=it.next();String n=s.getName();
            if(n.startsWith("soap_")||n.toLowerCase().contains("stop")||n.contains("onvif_Stop")||n.contains("ptz_stop")){
                hits.put(s.getAddress().getOffset(), n+" @"+s.getAddress());
            }
        }
        for(String v:hits.values()) println("SYM "+v);
        // decompiler onvif_Stop / soap_Stop si trouves
        for(String n:new String[]{"onvif_Stop","soap_Stop"}){
            SymbolIterator si=st.getSymbols(n);
            while(si.hasNext()){Symbol s=si.next();Function f=fm.getFunctionAt(s.getAddress());
                if(f!=null){println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
                    DecompileResults res=decomp.decompileFunction(f,120,mon);
                    if(res!=null&&res.decompileCompleted())println(res.getDecompiledFunction().getC());}}
        }
        println("\n===== FIN =====");
    }
}
