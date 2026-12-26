
/* ==== FUN_0043dd16 @ 0043dd16 ==== 
 * signature: undefined __watcall FUN_0043dd16(void)
 * body: 0043dd16-0043dd46
 */

void __watcall FUN_0043dd16(void)

{
  undefined4 unaff_EBP;
  int unaff_ESI;
  
  DAT_00483840 = SetWindowLongA(*(HWND *)(unaff_ESI + 0x18),-4,0x43e12f);
  if (*(int *)(unaff_ESI + 0x10) == 4) {
    *(undefined4 *)(unaff_ESI + 0x10) = 1;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(unaff_EBP,*(uint *)(unaff_ESI + 0x10));
}


