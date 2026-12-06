import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.data.*;
import ghidra.util.task.ConsoleTaskMonitor;
import java.util.*;

public class DumpOpts extends GhidraScript {
    public void run() throws Exception {
        FunctionManager fm=currentProgram.getFunctionManager();
        SymbolTable st=currentProgram.getSymbolTable();
        ReferenceManager rm=currentProgram.getReferenceManager();
        DecompInterface decomp=new DecompInterface(); decomp.openProgram(currentProgram);
        ConsoleTaskMonitor mon=new ConsoleTaskMonitor();
        Set<Function> targets=new LinkedHashSet<>();

        // 1) par nom de symbole
        for(Symbol s: (Iterable<Symbol>)()->st.getAllSymbols(true)){
            String n=s.getName();
            if(n.contains("ConfigurationOptions")||n.contains("PTZSpaces")
               ||n.contains("build_PTZConfig")||n.contains("Spaces_xml")){
                Function f=fm.getFunctionContaining(s.getAddress());
                if(f!=null) targets.add(f);
            }
        }
        // 2) via xref sur chaines contenant "ZoomSpaces" / "ConfigurationOptions"
        DataIterator di=currentProgram.getListing().getDefinedData(true);
        while(di.hasNext()){
            Data d=di.next();
            Object v=d.getValue();
            if(v instanceof String){
                String sv=(String)v;
                if(sv.contains("ZoomSpaces")||sv.contains("PTZConfigurationOptions")
                   ||sv.contains("ContinuousZoomVelocitySpace")){
                    for(Reference r: rm.getReferencesTo(d.getAddress())){
                        Function f=fm.getFunctionContaining(r.getFromAddress());
                        if(f!=null){ targets.add(f);
                            println("[str \""+(sv.length()>40?sv.substring(0,40):sv)+"...\" xref<- "+f.getName()+"]"); }
                    }
                }
            }
        }
        for(Function f: targets){
            println("\n######## "+f.getName()+" @ "+f.getEntryPoint()+" ########");
            DecompileResults r=decomp.decompileFunction(f,180,mon);
            if(r!=null&&r.decompileCompleted()) println(r.getDecompiledFunction().getC());
        }
        println("\n===== FIN ("+targets.size()+" fonctions) =====");
    }
}
