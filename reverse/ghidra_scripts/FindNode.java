import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.address.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class FindNode extends GhidraScript {
    public void run() throws Exception {
        FunctionManager fm=currentProgram.getFunctionManager();
        SymbolTable st=currentProgram.getSymbolTable();
        AddressFactory af=currentProgram.getAddressFactory();
        DecompInterface decomp=new DecompInterface(); decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon=new ConsoleTaskMonitor();
        LinkedHashSet<Function> funcs=new LinkedHashSet<>();
        String[] names={"build_PTZNode_xml","onvif_init_cfg_default","onvif_add_ptz_node"};
        for(String n:names){SymbolIterator si=st.getSymbols(n);boolean g=false;
            while(si.hasNext()){Symbol s=si.next();Function f=fm.getFunctionAt(s.getAddress());if(f==null)f=fm.getFunctionContaining(s.getAddress());if(f!=null){funcs.add(f);g=true;}}
            if(!g)println("[pas trouve: "+n+"]");}
        // onvif_init_cfg_default par adresse connue
        Function f=fm.getFunctionContaining(af.getDefaultAddressSpace().getAddress(0x23925cL));
        if(f!=null)funcs.add(f);
        for(Function fn:funcs){
            println("\n######## "+fn.getName()+" @ "+fn.getEntryPoint()+" ########");
            DecompileResults res=decomp.decompileFunction(fn,120,mon);
            if(res!=null&&res.decompileCompleted())println(res.getDecompiledFunction().getC());
            else println("  [echec]");
        }
        println("\n===== FIN =====");
    }
}
