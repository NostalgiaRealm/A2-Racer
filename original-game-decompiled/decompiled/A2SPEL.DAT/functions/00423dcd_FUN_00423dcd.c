
/* ==== FUN_00423dcd @ 00423dcd ==== 
 * signature: undefined __watcall FUN_00423dcd(undefined4 param_1, uint param_2)
 * body: 00423dcd-00423ded;00423df1-00423e18;00423e1c-00423e36
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423dee-00423df0 00423e19-00423e1b
 */

void __watcall FUN_00423dcd(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  
  if (DAT_0047677c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  if ((-1 < (int)param_1) && ((int)param_1 < DAT_00476778)) {
    *(uint *)(DAT_00476774 + 0x47 + (int)param_1 * 0x4b) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
}


