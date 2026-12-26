
/* ==== FUN_0041ba0e @ 0041ba0e ==== 
 * signature: undefined __watcall FUN_0041ba0e(void)
 * body: 0041ba0e-0041ba3e
 */

void __watcall FUN_0041ba0e(void)

{
  undefined4 unaff_EBP;
  int unaff_ESI;
  
  DAT_004428f4 = SetWindowLongA(*(HWND *)(unaff_ESI + 0x18),-4,0x41be27);
  if (*(int *)(unaff_ESI + 0x10) == 4) {
    *(undefined4 *)(unaff_ESI + 0x10) = 1;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(unaff_EBP,*(undefined4 *)(unaff_ESI + 0x10));
}


