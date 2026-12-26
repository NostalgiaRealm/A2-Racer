
/* ==== set_clipping_limit @ 0042b0c4 ==== 
 * signature: undefined __watcall set_clipping_limit(int param_1, uint param_2)
 * body: 0042b0c4-0042b0df;0042b0e3-0042b0fb;0042b0ff-0042b117;0042b11b-0042b133;0042b137-0042b15a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042b0e0-0042b0e2 0042b0fc-0042b0fe 0042b118-0042b11a 0042b134-0042b136
 */

void __watcall set_clipping_limit(int param_1,uint param_2)

{
  byte *in_ECX;
  uint in_EBX;
  
  if ((param_1 < 0) || ((int)in_EBX < param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,in_ECX);
  }
  if ((-1 < (int)param_2) && ((int)param_2 <= (int)in_ECX)) {
    if (DAT_004592e4 < (int)in_EBX) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)param_1,param_2,in_EBX,in_ECX);
    }
    if (DAT_004592e8 < (int)in_ECX) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)param_1,param_2,in_EBX,in_ECX);
    }
    DAT_00480d5c = param_1;
    DAT_00480d60 = param_2;
    DAT_00480d64 = in_EBX;
    DAT_00480d68 = in_ECX;
    DAT_00480d58 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)param_1,param_2,in_EBX,in_ECX);
}


