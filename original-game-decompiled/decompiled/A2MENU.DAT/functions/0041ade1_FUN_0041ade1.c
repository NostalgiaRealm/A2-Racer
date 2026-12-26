
/* ==== FUN_0041ade1 @ 0041ade1 ==== 
 * signature: undefined __watcall FUN_0041ade1(void)
 * body: 0041ade1-0041ae42
 */

void __watcall FUN_0041ade1(void)

{
  undefined4 unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  DAT_00442888 = SetWindowLongA(*(HWND *)(unaff_EDI + 0x18),-4,0x41afe2);
  *(undefined4 *)(unaff_ESI + 0x11) = 0;
  if (*(int *)(unaff_ESI + 0xd) != -1) {
    get_control_image_index(*(int *)(unaff_ESI + 0xd),0);
    if (*(int *)(DAT_00438490 + *(int *)(unaff_ESI + 0xd) * 0xc) == 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_00438490);
    }
  }
  if (*(int *)(unaff_EDI + 0x10) == 4) {
    *(undefined4 *)(unaff_EDI + 0x10) = 1;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(unaff_EBP,*(undefined4 *)(unaff_EDI + 0x10));
}


