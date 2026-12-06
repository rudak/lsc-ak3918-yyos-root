import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class DumpPtzNode extends GhidraScript {
    public void run() throws Exception {
        FunctionManager fm=currentProgram.getFunctionManager();
        AddressFactory af=currentProgram.getAddressFactory();
        DecompInterface decomp=new DecompInterface(); decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon=new ConsoleTaskMonitor();
        long[] addrs={0x251d14L, 0x239a2cL}; // build_PTZNode_xml, onvif_init_ptz_by_param (approx)
        for(long a:addrs){
            Address ad=af.getDefaultAddressSpace().getAddress(a);
            Function f=fm.getFunctionContaining(ad);
            if(f==null){println("[pas de fonction @0x"+Long.toHexString(a)+"]");continue;}
            println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
            DecompileResults res=decomp.decompileFunction(f,180,mon);
            if(res!=null&&res.decompileCompleted())
                println(res.getDecompiledFunction().getC());
        }
        // chercher par nom aussi
        SymbolTable st=currentProgram.getSymbolTable();
        for(String n:new String[]{"build_PTZNode_xml","onvif_init_ptz_by_param","build_PTZConfiguration_xml","build_SupportedPTZSpaces_xml"}){
            SymbolIterator si=st.getSymbols(n);
            while(si.hasNext()){Symbol s=si.next();Function fn=fm.getFunctionAt(s.getAddress());
                if(fn==null)fn=fm.getFunctionContaining(s.getAddress());
                if(fn!=null){println("\n######## [byname] "+fn.getName()+" @ "+fn.getEntryPoint()+" ########");
                    DecompileResults r=decomp.decompileFunction(fn,180,mon);
                    if(r!=null&&r.decompileCompleted())println(r.getDecompiledFunction().getC());}}
        }
        println("\n===== FIN =====");
    }
}
