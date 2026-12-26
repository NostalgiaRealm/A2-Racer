
/* ==== FUN_0041ad7b @ 0041ad7b ==== 
 * signature: undefined __watcall FUN_0041ad7b(void)
 * body: 0041ad7b-0041ade0
 */

void __watcall FUN_0041ad7b(void)

{
  HINSTANCE hInstance;
  HWND pHVar1;
  HMENU unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  LPVOID lpParam;
  
  check_control_position(*(int *)(unaff_ESI + 4),*unaff_EDI,*(int *)(unaff_ESI + 8));
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
  pHVar1 = CreateWindowExA(0,s_BUTTON_0043107b,(LPCSTR)0x0,0x5001000b,*unaff_EDI,unaff_EDI[1],
                           *(int *)(unaff_ESI + 4),*(int *)(unaff_ESI + 8),DAT_00438154,unaff_EBP,
                           hInstance,lpParam);
  unaff_EDI[6] = (int)pHVar1;
  if (pHVar1 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  DAT_00442888 = SetWindowLongA((HWND)unaff_EDI[6],-4,0x41afe2);
  *(undefined4 *)(unaff_ESI + 0x11) = 0;
  if (*(int *)(unaff_ESI + 0xd) != -1) {
    get_control_image_index(*(int *)(unaff_ESI + 0xd),0);
    if (*(int *)(DAT_00438490 + *(int *)(unaff_ESI + 0xd) * 0xc) == 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_00438490);
    }
  }
  if (unaff_EDI[4] == 4) {
    unaff_EDI[4] = 1;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(unaff_EBP,unaff_EDI[4]);
}


