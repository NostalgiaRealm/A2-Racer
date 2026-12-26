
/* ==== mouse_off @ 004108ee ==== 
 * signature: undefined __watcall mouse_off(void)
 * body: 004108ee-0041090b;0041090f-00410926
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041090c-0041090e 0041090c-0041090e
 */

void __watcall mouse_off(void)

{
  byte *in_EAX;
  int iVar1;
  
  if (DAT_004382e4 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  if (DAT_004382e8 != 0) {
    iVar1 = 0;
    hide_mouse();
    DAT_004382e8 = iVar1;
  }
  return;
}


