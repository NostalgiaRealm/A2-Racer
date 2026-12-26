
/* ==== create_edit_box @ 004180c2 ==== 
 * signature: undefined __watcall create_edit_box(undefined4 param_1, HMENU param_2)
 * body: 004180c2-004180ea
 */

void __watcall create_edit_box(byte *param_1,HMENU param_2)

{
  int *piVar1;
  HDC pHVar2;
  longlong *wParam;
  HBRUSH pHVar3;
  HWND pHVar4;
  HINSTANCE hInstance;
  undefined4 extraout_EDX;
  LPCSTR lpClassName;
  DWORD dwStyle;
  int X;
  int Y;
  int nWidth;
  int nHeight;
  LPVOID lpParam;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (DAT_00442420 == '\0') {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if (piVar1[3] < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  if (piVar1[2] < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1);
  }
  pHVar2 = get_string_height(&DAT_0042fdd6,1);
  if ((int)pHVar2 * piVar1[3] - piVar1[1] != 0 && piVar1[1] <= (int)pHVar2 * piVar1[3]) {
    pHVar2 = get_string_height(&DAT_0042fdd8,1);
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)pHVar2);
  }
  check_control_position(*piVar1,*(int *)param_1,piVar1[1]);
  if (piVar1[3] == 1) {
    pHVar4 = *(HWND *)(param_1 + 8);
    if (pHVar4 == (HWND)0x0) {
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
      nHeight = piVar1[1];
      nWidth = *piVar1;
      Y = *(int *)(param_1 + 4);
      X = *(int *)param_1;
      dwStyle = 0x50010000;
      lpClassName = &DAT_0042fe3a;
    }
    else {
      if (pHVar4 != (HWND)0x3) goto LAB_0041819b;
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
      nHeight = piVar1[1];
      nWidth = *piVar1;
      Y = *(int *)(param_1 + 4);
      X = *(int *)param_1;
      dwStyle = 0x50012000;
      lpClassName = &DAT_0042fe3f;
    }
  }
  else {
    pHVar4 = *(HWND *)(param_1 + 8);
    if (pHVar4 == (HWND)0x0) {
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
      nHeight = piVar1[1];
      nWidth = *piVar1;
      Y = *(int *)(param_1 + 4);
      X = *(int *)param_1;
      dwStyle = 0x50010004;
      lpClassName = &DAT_0042fe44;
    }
    else {
      if (pHVar4 != (HWND)0x3) goto LAB_0041819b;
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00438154,-6);
      nHeight = piVar1[1];
      nWidth = *piVar1;
      Y = *(int *)(param_1 + 4);
      X = *(int *)param_1;
      dwStyle = 0x50012004;
      lpClassName = &DAT_0042fe49;
    }
  }
  pHVar4 = CreateWindowExA(0,lpClassName,(LPCSTR)0x0,dwStyle,X,Y,nWidth,nHeight,DAT_00438154,param_2
                           ,hInstance,lpParam);
  *(HWND *)(param_1 + 0x18) = pHVar4;
LAB_0041819b:
  if (*(int *)(param_1 + 0x18) != 0) {
    pHVar4 = *(HWND *)(param_1 + 0x18);
    DAT_004425b4 = (longlong *)SetWindowLongA(pHVar4,-4,0x4183a7);
    wParam = xvga_get_active_font(DAT_004425b4,extraout_EDX,(uint)pHVar4);
    if (wParam != (longlong *)0x0) {
      SendMessageA(*(HWND *)(param_1 + 0x18),0x30,(WPARAM)wParam,1);
    }
    if (piVar1[4] != 0) {
      SendMessageA(*(HWND *)(param_1 + 0x18),0xc,0,piVar1[4]);
    }
    piVar1[5] = 0;
    piVar1[6] = 0xffffff;
    pHVar3 = CreateSolidBrush(piVar1[5]);
    piVar1[8] = 0xff;
    piVar1[7] = (int)pHVar3;
    piVar1[9] = 0xffffff;
    pHVar3 = CreateSolidBrush(piVar1[8]);
    piVar1[10] = (int)pHVar3;
                    /* WARNING: Subroutine does not return */
    set_control_state(param_2,*(undefined4 *)(param_1 + 0x10));
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)pHVar4);
}


