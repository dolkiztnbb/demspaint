// TypeDump.java - dump every data type with kind/size/components to TSV.
// Usage: -postScript TypeDump.java <outFile>
import ghidra.app.script.GhidraScript;
import ghidra.program.model.data.*;
import java.io.*;
import java.util.*;

public class TypeDump extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        PrintWriter pw = new PrintWriter(new FileWriter(new File(a[0])));
        pw.println("name\tkind\tsize\tcomponents");
        DataTypeManager dtm = currentProgram.getDataTypeManager();
        java.util.Iterator<DataType> it = dtm.getAllDataTypes();
        while (it.hasNext()) {
            DataType dt = it.next();
            if (dt instanceof Pointer || dt instanceof Array) continue;
            String kind = dt.getClass().getSimpleName();
            StringBuilder comps = new StringBuilder();
            if (dt instanceof Structure) {
                for (DataTypeComponent c : ((Structure) dt).getComponents()) {
                    if (comps.length() > 0) comps.append(";");
                    comps.append(c.getOffset()).append(",").append(c.getLength()).append(",")
                         .append(c.getFieldName() == null ? "" : c.getFieldName()).append(",")
                         .append(c.getDataType().getName().replace("\t", " "));
                }
            }
            pw.println(dt.getName().replace("\t", " ") + "\t" + kind + "\t" + dt.getLength() + "\t" + comps);
        }
        pw.close();
        println("TYPE_DUMP_DONE " + a[0]);
    }
}
