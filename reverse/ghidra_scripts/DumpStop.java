import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class DumpStop extends GhidraScript {
    public void run() throws Exception {
        FunctionManager fm=currentProgram.getFunctionManager();
        AddressFactory af=currentProgram.getAddressFactory();
        DecompInterface decomp=new DecompInterface(); decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon=new ConsoleTaskMonitor();
        long[] addrs={0x23fcb4L}; // soap_Stop ; onvif_Stop sera appele dedans
        for(long a:addrs){
            Function f=fm.getFunctionContaining(af.getDefaultAddressSpace().getAddress(a));
            println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
            DecompileResults res=decomp.decompileFunction(f,120,mon);
            if(res!=null&&res.decompileCompleted()){
                String c=res.getDecompiledFunction().getC();
                println(c);
                // chercher onvif_Stop appelee
            }
            // decompiler toutes les fonctions appelees par soap_Stop
            for(Function cal: f.getCalledFunctions(mon)){
                println("\n---- appelee: "+cal.getName()+" @ "+cal.getEntryPoint()+" ----");
                DecompileResults r2=decomp.decompileFunction(cal,120,mon);
                if(r2!=null&&r2.decompileCompleted())println(r2.getDecompiledFunction().getC());
            }
        }
        println("\n===== FIN =====");
    }
}
