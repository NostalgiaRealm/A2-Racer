
/* ==== set_mouse_type @ 0041077f ==== 
 * signature: undefined __watcall set_mouse_type(void)
 * body: 0041077f-0041079b;0041079f-004107c2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041079c-0041079e 004107c3-004107c7
 */

void __watcall set_mouse_type(void)

{
  byte *in_EAX;
  
  if (DAT_004382e4 != 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if ((in_EAX != (byte *)0x0) && (in_EAX < (byte *)0x3)) {
    DAT_00435e0c = in_EAX;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(in_EAX);
}


