
/* ==== reqv_wait_snd @ 0040a401 ==== 
 * signature: undefined __watcall reqv_wait_snd(undefined4 param_1)
 * body: 0040a401-0040a415
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040a3f0-0040a3f4 0040a416-0040a432
 */

void __watcall reqv_wait_snd(int *param_1)

{
  if (-1 < *param_1) {
                    /* WARNING: Subroutine does not return */
    debugmsg(param_1,*param_1,(byte *)param_1);
  }
  *param_1 = -1;
  return;
}


