
/* ==== FUN_0041dc90 @ 0041dc90 ==== 
 * signature: undefined4 __watcall FUN_0041dc90(undefined4 param_1, uint param_2)
 * body: 0041dc90-0041dcb8;0041dcbc-0041dcbf
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041dcb9-0041dcbb
 */

undefined4 __watcall FUN_0041dc90(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  
  if ((-1 < (int)param_1) && ((int)param_1 < (int)DAT_00476778)) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,DAT_00476778,in_ECX);
}


