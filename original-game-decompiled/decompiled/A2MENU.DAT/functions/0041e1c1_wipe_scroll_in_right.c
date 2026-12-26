
/* ==== wipe_scroll_in_right @ 0041e1c1 ==== 
 * signature: undefined __watcall wipe_scroll_in_right(undefined4 param_1, int param_2, int param_3)
 * body: 0041e1c1-0041e1df;0041e1e3-0041e1ff;0041e275-0041e2a4;0041e2cb-0041e2d4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041e1e0-0041e1e2 0041e200-0041e239 0041e242-0041e274 0041e2a5-0041e2ca 0041e1e0-0041e1e2
 */

void __watcall wipe_scroll_in_right(byte *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int in_ECX;
  
  if (DAT_004423e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  hide_mouse();
  pbVar1 = (byte *)(in_ECX + param_2 + -8);
  if (-1 < (int)pbVar1) {
    iVar2 = (in_ECX + param_2) - (int)pbVar1;
                    /* WARNING: Subroutine does not return */
    debugmsg(pbVar1 + iVar2,param_2 + iVar2,pbVar1);
  }
  show_mouse();
  return;
}


