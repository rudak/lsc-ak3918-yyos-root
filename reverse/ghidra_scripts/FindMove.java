import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class FindMove extends GhidraScript {
    public void run() throws Exception {
        Listing listing=currentProgram.getListing();
        FunctionManager fm=currentProgram.getFunctionManager();
        ReferenceManager rm=currentProgram.getReferenceManager();
        SymbolTable st=currentProgram.getSymbolTable();
        DecompInterface decomp=new DecompInterface(); decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon=new ConsoleTaskMonitor();
        LinkedHashSet<Function> funcs=new LinkedHashSet<>();

        // xref string "Invalid Postion"
        DataIterator it=listing.getDefinedData(true);
        while(it.hasNext()){Data d=it.next();Object v=d.getValue();if(v==null)continue;
            String s=v.toString();
            if(s.contains("Invalid Postion")){
                println("string @"+d.getAddress()+" : "+s);
                ReferenceIterator ri=rm.getReferencesTo(d.getAddress());
                while(ri.hasNext()){Reference r=ri.next();Function f=fm.getFunctionContaining(r.getFromAddress());
                    if(f!=null){funcs.add(f);println("  <- "+f.getName()+" @"+f.getEntryPoint());}}
            }
        }
        // par nom
        for(String n:new String[]{"ds_ptz_control","onvif_ptz_continuous_move","ContinuousMove","ptz_continuous_move"}){
            SymbolIterator si=st.getSymbols(n);while(si.hasNext()){Symbol s=si.next();Function f=fm.getFunctionAt(s.getAddress());if(f==null)f=fm.getFunctionContaining(s.getAddress());if(f!=null)funcs.add(f);}
        }
        for(Function f:funcs){
            println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
            DecompileResults res=decomp.decompileFunction(f,120,mon);
            if(res!=null&&res.decompileCompleted())println(res.getDecompiledFunction().getC());
            else println("  [echec]");
        }
        println("\n===== FIN =====");
    }
}
