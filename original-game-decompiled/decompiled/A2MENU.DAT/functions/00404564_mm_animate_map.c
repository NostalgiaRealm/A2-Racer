
/* ==== mm_animate_map @ 00404564 ==== 
 * signature: undefined __watcall mm_animate_map(void)
 * body: 00404564-0040458f;00404593-004045a2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00404590-00404592
 */

void __watcall mm_animate_map(void)

{
  byte *pbVar1;
  int extraout_EDX;
  byte *in_EBX;
  
  pbVar1 = (byte *)hide_mouse();
  if ((-1 < extraout_EDX) && (extraout_EDX < 6)) {
                    /* WARNING: Subroutine does not return */
    debugmsg(pbVar1,extraout_EDX,in_EBX);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(pbVar1);
}


