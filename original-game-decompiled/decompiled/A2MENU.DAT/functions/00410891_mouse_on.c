
/* ==== mouse_on @ 00410891 ==== 
 * signature: undefined __watcall mouse_on(void)
 * body: 00410891-004108ad;004108b1-004108c3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004108ae-004108b0 004108ae-004108b0
 */

void __watcall mouse_on(void)

{
  byte *in_EAX;
  
  if (DAT_004382e4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if ((DAT_004382e8 == 0) && (DAT_004382e8 = 1, DAT_00435dec == 0)) {
    ShowCursor(1);
    DAT_00435dec = 1;
  }
  return;
}


