
/* ==== FUN_004181ac @ 004181ac ==== 
 * signature: undefined __watcall FUN_004181ac(void)
 * body: 004181ac-00418237
 */

void __watcall FUN_004181ac(void)

{
  HWND hWnd;
  longlong *wParam;
  HBRUSH pHVar1;
  undefined4 extraout_EDX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  hWnd = *(HWND *)(unaff_EDI + 0x18);
  DAT_004425b4 = (longlong *)SetWindowLongA(hWnd,-4,0x4183a7);
  wParam = xvga_get_active_font(DAT_004425b4,extraout_EDX,(uint)hWnd);
  if (wParam != (longlong *)0x0) {
    SendMessageA(*(HWND *)(unaff_EDI + 0x18),0x30,(WPARAM)wParam,1);
  }
  if (*(int *)(unaff_ESI + 0x10) != 0) {
    SendMessageA(*(HWND *)(unaff_EDI + 0x18),0xc,0,*(int *)(unaff_ESI + 0x10));
  }
  *(undefined4 *)(unaff_ESI + 0x14) = 0;
  *(undefined4 *)(unaff_ESI + 0x18) = 0xffffff;
  pHVar1 = CreateSolidBrush(*(COLORREF *)(unaff_ESI + 0x14));
  *(undefined4 *)(unaff_ESI + 0x20) = 0xff;
  *(HBRUSH *)(unaff_ESI + 0x1c) = pHVar1;
  *(undefined4 *)(unaff_ESI + 0x24) = 0xffffff;
  pHVar1 = CreateSolidBrush(*(COLORREF *)(unaff_ESI + 0x20));
  *(HBRUSH *)(unaff_ESI + 0x28) = pHVar1;
                    /* WARNING: Subroutine does not return */
  set_control_state(unaff_EBP,*(undefined4 *)(unaff_EDI + 0x10));
}


