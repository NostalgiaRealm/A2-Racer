
/* ==== FUN_00409251 @ 00409251 ==== 
 * signature: undefined __watcall FUN_00409251(undefined4 param_1, uint param_2)
 * body: 00409251-00409270;00409274-00409274
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00409271-00409273
 */

void __watcall FUN_00409251(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  uint in_EBX;
  
  if ((-1 < (int)param_1) && ((int)param_1 <= DAT_0045978c)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,in_EBX,in_ECX);
}


