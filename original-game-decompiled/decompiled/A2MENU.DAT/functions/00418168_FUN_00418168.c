
/* ==== FUN_00418168 @ 00418168 ==== 
 * signature: undefined __watcall FUN_00418168(void)
 * body: 00418168-004181ab;0041823e-00418341
 */

void __watcall FUN_00418168(void)

{
  longlong *wParam;
  HBRUSH pHVar1;
  HWND pHVar2;
  HINSTANCE hInstance;
  undefined4 extraout_EDX;
  HMENU unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  int nHeight;
  LPVOID lpParam;
  LPCSTR lpClassName;
  DWORD dwStyle;
  int X;
  int Y;
  int nWidth;
  
  check_control_position(*unaff_ESI,*unaff_EDI,unaff_ESI[1]);
  if (unaff_ESI[3] == 1) {
    pHVar2 = (HWND)unaff_EDI[2];
    if (pHVar2 == (HWND)0x0) {
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
      nHeight = unaff_ESI[1];
      nWidth = *unaff_ESI;
      Y = unaff_EDI[1];
      X = *unaff_EDI;
      dwStyle = 0x50010000;
      lpClassName = &DAT_0042fe3a;
    }
    else {
      if (pHVar2 != (HWND)0x3) goto LAB_0041819b;
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
      nHeight = unaff_ESI[1];
      nWidth = *unaff_ESI;
      Y = unaff_EDI[1];
      X = *unaff_EDI;
      dwStyle = 0x50012000;
      lpClassName = &DAT_0042fe3f;
    }
  }
  else {
    pHVar2 = (HWND)unaff_EDI[2];
    if (pHVar2 == (HWND)0x0) {
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
      nHeight = unaff_ESI[1];
      nWidth = *unaff_ESI;
      Y = unaff_EDI[1];
      X = *unaff_EDI;
      dwStyle = 0x50010004;
      lpClassName = &DAT_0042fe44;
    }
    else {
      if (pHVar2 != (HWND)0x3) goto LAB_0041819b;
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
      nHeight = unaff_ESI[1];
      nWidth = *unaff_ESI;
      Y = unaff_EDI[1];
      X = *unaff_EDI;
      dwStyle = 0x50012004;
      lpClassName = &DAT_0042fe49;
    }
  }
  pHVar2 = CreateWindowExA(0,lpClassName,(LPCSTR)0x0,dwStyle,X,Y,nWidth,nHeight,DAT_00438154,
                           unaff_EBP,hInstance,lpParam);
  unaff_EDI[6] = (int)pHVar2;
LAB_0041819b:
  if (unaff_EDI[6] != 0) {
    pHVar2 = (HWND)unaff_EDI[6];
    DAT_004425b4 = (longlong *)SetWindowLongA(pHVar2,-4,0x4183a7);
    wParam = xvga_get_active_font(DAT_004425b4,extraout_EDX,(uint)pHVar2);
    if (wParam != (longlong *)0x0) {
      SendMessageA((HWND)unaff_EDI[6],0x30,(WPARAM)wParam,1);
    }
    if (unaff_ESI[4] != 0) {
      SendMessageA((HWND)unaff_EDI[6],0xc,0,unaff_ESI[4]);
    }
    unaff_ESI[5] = 0;
    unaff_ESI[6] = 0xffffff;
    pHVar1 = CreateSolidBrush(unaff_ESI[5]);
    unaff_ESI[8] = 0xff;
    unaff_ESI[7] = (int)pHVar1;
    unaff_ESI[9] = 0xffffff;
    pHVar1 = CreateSolidBrush(unaff_ESI[8]);
    unaff_ESI[10] = (int)pHVar1;
                    /* WARNING: Subroutine does not return */
    set_control_state(unaff_EBP,unaff_EDI[4]);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)pHVar2);
}


