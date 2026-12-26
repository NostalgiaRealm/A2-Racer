
/* ==== FUN_0041b771 @ 0041b771 ==== 
 * signature: undefined __watcall FUN_0041b771(void)
 * body: 0041b771-0041b794
 */

void __watcall FUN_0041b771(void)

{
  undefined4 unaff_EBP;
  int unaff_EDI;
  
  DAT_004428f0 = SetWindowLongA(*(HWND *)(unaff_EDI + 0x18),-4,0x41b81d);
                    /* WARNING: Subroutine does not return */
  set_control_state(unaff_EBP,*(undefined4 *)(unaff_EDI + 0x10));
}


