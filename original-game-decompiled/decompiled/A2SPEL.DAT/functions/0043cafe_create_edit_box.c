
/* ==== create_edit_box @ 0043cafe ==== 
 * signature: undefined __watcall create_edit_box(undefined4 param_1, HMENU param_2)
 * body: 0043cafe-0043cb26;0043cb2a-0043cb43;0043cb47-0043cb60;0043cb64-0043cba3;0043cba7-0043cbe7;0043cbeb-0043cc73;0043cc7a-0043cd7d
 */

void __watcall create_edit_box(uint *param_1,HMENU param_2)

{
  uint *puVar1;
  HDC pHVar2;
  longlong *wParam;
  HBRUSH pHVar3;
  HWND pHVar4;
  HINSTANCE hInstance;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar5;
  byte *extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar6;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint in_EBX;
  uint uVar7;
  LPCSTR lpClassName;
  DWORD dwStyle;
  uint X;
  uint Y;
  uint nWidth;
  uint nHeight;
  LPVOID lpParam;
  
  puVar1 = (uint *)param_1[3];
  if (DAT_0048363c == '\0') {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,in_ECX);
  }
  if ((int)puVar1[3] < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,in_ECX);
  }
  if ((int)puVar1[2] < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,in_ECX);
  }
  pHVar2 = get_string_height(&DAT_00456cc2,1);
  if ((int)pHVar2 * puVar1[3] - puVar1[1] != 0 && (int)puVar1[1] <= (int)((int)pHVar2 * puVar1[3]))
  {
    pHVar2 = get_string_height(&DAT_00456cc4,1);
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)pHVar2,extraout_EDX,puVar1[1],in_ECX);
  }
  uVar7 = param_1[1];
  check_control_position(*puVar1,*param_1,puVar1[1]);
  pbVar5 = extraout_ECX;
  uVar6 = extraout_EDX_00;
  if (puVar1[3] == 1) {
    pHVar4 = (HWND)param_1[2];
    if (pHVar4 == (HWND)0x0) {
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00475f48,-6);
      nHeight = puVar1[1];
      uVar7 = *puVar1;
      Y = param_1[1];
      X = *param_1;
      dwStyle = 0x50010000;
      lpClassName = &DAT_00456d26;
      nWidth = uVar7;
    }
    else {
      if (pHVar4 != (HWND)0x3) goto LAB_0043cbd7;
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00475f48,-6);
      nHeight = puVar1[1];
      Y = param_1[1];
      uVar7 = *param_1;
      dwStyle = 0x50012000;
      lpClassName = &DAT_00456d2b;
      X = uVar7;
      nWidth = *puVar1;
    }
  }
  else {
    pHVar4 = (HWND)param_1[2];
    if (pHVar4 == (HWND)0x0) {
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00475f48,-6);
      nHeight = puVar1[1];
      uVar7 = *puVar1;
      Y = param_1[1];
      dwStyle = 0x50010004;
      lpClassName = &DAT_00456d30;
      X = *param_1;
      nWidth = uVar7;
    }
    else {
      if (pHVar4 != (HWND)0x3) goto LAB_0043cbd7;
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_00475f48,-6);
      nHeight = puVar1[1];
      Y = param_1[1];
      uVar7 = *param_1;
      dwStyle = 0x50012004;
      lpClassName = &DAT_00456d35;
      X = uVar7;
      nWidth = *puVar1;
    }
  }
  pHVar4 = CreateWindowExA(0,lpClassName,(LPCSTR)0x0,dwStyle,X,Y,nWidth,nHeight,DAT_00475f48,param_2
                           ,hInstance,lpParam);
  param_1[6] = (uint)pHVar4;
  pbVar5 = extraout_ECX_00;
  uVar6 = extraout_EDX_02;
LAB_0043cbd7:
  if (param_1[6] != 0) {
    pHVar4 = (HWND)param_1[6];
    DAT_004837d0 = (longlong *)SetWindowLongA(pHVar4,-4,0x43cde3);
    wParam = xvga_get_active_font(DAT_004837d0,extraout_EDX_01,(uint)pHVar4);
    if (wParam != (longlong *)0x0) {
      SendMessageA((HWND)param_1[6],0x30,(WPARAM)wParam,1);
    }
    if (puVar1[4] != 0) {
      SendMessageA((HWND)param_1[6],0xc,0,puVar1[4]);
    }
    puVar1[5] = 0;
    puVar1[6] = 0xffffff;
    pHVar3 = CreateSolidBrush(puVar1[5]);
    puVar1[8] = 0xff;
    puVar1[7] = (uint)pHVar3;
    puVar1[9] = 0xffffff;
    pHVar3 = CreateSolidBrush(puVar1[8]);
    puVar1[10] = (uint)pHVar3;
                    /* WARNING: Subroutine does not return */
    set_control_state(param_2,param_1[4]);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)pHVar4,uVar6,uVar7,pbVar5);
}


