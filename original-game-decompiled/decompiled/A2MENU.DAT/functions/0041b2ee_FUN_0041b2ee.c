
/* ==== FUN_0041b2ee @ 0041b2ee ==== 
 * signature: undefined __watcall FUN_0041b2ee(void)
 * body: 0041b2ee-0041b31b
 */

void __watcall FUN_0041b2ee(void)

{
  undefined4 unaff_EBP;
  int unaff_EDI;
  
  set_togglebutton_togglestate();
  DAT_004428bc = SetWindowLongA(*(HWND *)(unaff_EDI + 0x18),-4,0x41b4ba);
                    /* WARNING: Subroutine does not return */
  set_control_state(unaff_EBP,*(undefined4 *)(unaff_EDI + 0x10));
}


