// Adds Watcom's register calling convention and gives it to every function that does not pop its
// own stack arguments (those are stdcall callbacks). Args: [names.tsv: address<TAB>name[<TAB>evidence]]
// @category A2Racer.Decompile
import ghidra.app.script.GhidraScript;
import ghidra.program.database.SpecExtension;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;
import java.util.*;

public class WatcomConvention extends GhidraScript {
    static final String XML =
        "<prototype name=\"__watcall\" extrapop=\"unknown\" stackshift=\"4\">\n" +
        " <input>\n" +
        "  <pentry minsize=\"1\" maxsize=\"4\"><register name=\"EAX\"/></pentry>\n" +
        "  <pentry minsize=\"1\" maxsize=\"4\"><register name=\"EDX\"/></pentry>\n" +
        "  <pentry minsize=\"1\" maxsize=\"4\"><register name=\"EBX\"/></pentry>\n" +
        "  <pentry minsize=\"1\" maxsize=\"4\"><register name=\"ECX\"/></pentry>\n" +
        "  <pentry minsize=\"1\" maxsize=\"500\" align=\"4\"><addr offset=\"4\" space=\"stack\"/></pentry>\n" +
        " </input>\n" +
        " <output killedbycall=\"true\">\n" +
        "  <pentry minsize=\"4\" maxsize=\"10\" metatype=\"float\" extension=\"float\"><register name=\"ST0\"/></pentry>\n" +
        "  <pentry minsize=\"1\" maxsize=\"4\"><register name=\"EAX\"/></pentry>\n" +
        " </output>\n" +
        " <unaffected><register name=\"ESP\"/><register name=\"EBP\"/><register name=\"ESI\"/><register name=\"EDI\"/></unaffected>\n" +
        " <killedbycall><register name=\"EAX\"/><register name=\"EDX\"/></killedbycall>\n" +
        "</prototype>\n";

    @Override public void run() throws Exception {
        new SpecExtension(currentProgram).addReplaceCompilerSpecExtension(XML, monitor);
        int n = 0, std = 0, named = 0;
        for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
            if (f.isThunk() || f.isExternal()) continue;
            boolean pops = false;
            for (Instruction i : currentProgram.getListing().getInstructions(f.getBody(), true))
                if (i.getMnemonicString().equals("RET") && i.getNumOperands() > 0) pops = true;
            if (pops) { std++; continue; }
            try { f.setCallingConvention("__watcall"); n++; } catch (Exception e) { println("convention " + f.getEntryPoint() + ": " + e.getMessage()); }
        }
        if (getScriptArgs().length > 0 && Files.exists(Paths.get(getScriptArgs()[0]))) {
            for (String line : Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
                String[] c = line.split("\t");
                if (c.length < 2 || !c[0].matches("[0-9a-fA-F]{8}")) continue;
                Address a = toAddr(Long.parseLong(c[0], 16));
                Function f = getFunctionAt(a);
                if (f == null) f = createFunction(a, null);
                if (f == null) continue;
                try { f.setName(c[1], SourceType.IMPORTED); named++; } catch (Exception e) {
                    try { f.setName(c[1] + "_" + c[0].substring(2), SourceType.IMPORTED); named++; } catch (Exception e2) { println("name " + c[0] + ": " + e2.getMessage()); }
                }
            }
        }
        println("WATCOM functions=" + n + " callee-pop=" + std + " named=" + named);
    }
}
