
/* ==== FUN_0041bbd9 @ 0041bbd9 ==== 
 * signature: undefined __watcall FUN_0041bbd9(int * param_1, HMENU param_2)
 * body: 0041bbd9-0041be43
 */

void __watcall FUN_0041bbd9(int *param_1,HMENU param_2)

{
  int *piVar1;
  HDC pHVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  WPARAM wParam;
  HBRUSH pHVar4;
  int *in_stack_00000004;
  HMENU in_stack_00000008;
  LPCSTR lpClassName;
  DWORD dwStyle;
  int X;
  int Y;
  int nWidth;
  int iVar5;
  LPVOID lpParam;
  
  piVar1 = (int *)in_stack_00000004[3];
  if (DAT_0043f424 == '\0') {
    FUN_00408230((char *)CONCAT31((int3)((uint)param_1 >> 8),DAT_0043f424));
  }
  if (piVar1[3] < 1) {
    FUN_00408230((char *)piVar1[3]);
  }
  if (piVar1[2] < 1) {
    FUN_00408230((char *)piVar1[2]);
  }
  pHVar2 = FUN_00416320();
  if (piVar1[1] < (int)pHVar2 * piVar1[3]) {
    FUN_00416320();
    FUN_00408230((char *)piVar1[1]);
  }
  FUN_0040bca0(in_stack_00000004[1],*piVar1,(int)in_stack_00000008,*in_stack_00000004,
               (int)in_stack_00000008);
  iVar5 = in_stack_00000004[2];
  if (piVar1[3] == 1) {
    if (iVar5 == 0) {
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_0043ea20,-6);
      iVar5 = piVar1[1];
      nWidth = *piVar1;
      Y = in_stack_00000004[1];
      X = *in_stack_00000004;
      dwStyle = 0x50010000;
      lpClassName = &DAT_0043a8d8;
    }
    else {
      if (iVar5 != 3) goto LAB_0041bda8;
      lpParam = (LPVOID)0x0;
      hInstance = (HINSTANCE)GetWindowLongA(DAT_0043ea20,-6);
      iVar5 = piVar1[1];
      nWidth = *piVar1;
      Y = in_stack_00000004[1];
      X = *in_stack_00000004;
      dwStyle = 0x50012000;
      lpClassName = &DAT_0043a8e0;
    }
  }
  else if (iVar5 == 0) {
    lpParam = (LPVOID)0x0;
    hInstance = (HINSTANCE)GetWindowLongA(DAT_0043ea20,-6);
    iVar5 = piVar1[1];
    nWidth = *piVar1;
    Y = in_stack_00000004[1];
    X = *in_stack_00000004;
    dwStyle = 0x50010004;
    lpClassName = &DAT_0043a8e8;
  }
  else {
    if (iVar5 != 3) goto LAB_0041bda8;
    lpParam = (LPVOID)0x0;
    hInstance = (HINSTANCE)GetWindowLongA(DAT_0043ea20,-6);
    iVar5 = piVar1[1];
    nWidth = *piVar1;
    Y = in_stack_00000004[1];
    X = *in_stack_00000004;
    dwStyle = 0x50012004;
    lpClassName = &DAT_0043a8f0;
  }
  pHVar3 = CreateWindowExA(0,lpClassName,(LPCSTR)0x0,dwStyle,X,Y,nWidth,iVar5,DAT_0043ea20,
                           in_stack_00000008,hInstance,lpParam);
  in_stack_00000004[6] = (int)pHVar3;
LAB_0041bda8:
  if (in_stack_00000004[6] == 0) {
    FUN_00408230((char *)0x0);
  }
  DAT_0043f420 = SetWindowLongA((HWND)in_stack_00000004[6],-4,0x41bec0);
  wParam = FUN_00417140();
  if (wParam != 0) {
    SendMessageA((HWND)in_stack_00000004[6],0x30,wParam,1);
  }
  if (piVar1[4] != 0) {
    SendMessageA((HWND)in_stack_00000004[6],0xc,0,piVar1[4]);
  }
  piVar1[5] = 0;
  piVar1[6] = 0xffffff;
  pHVar4 = CreateSolidBrush(0);
  piVar1[7] = (int)pHVar4;
  piVar1[8] = 0xff;
  piVar1[9] = 0xffffff;
  pHVar4 = CreateSolidBrush(0xff);
  piVar1[10] = (int)pHVar4;
  FUN_0040b590((int)pHVar4,in_stack_00000004[4]);
  return;
}


