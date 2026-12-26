
/* ==== FUN_0041cfa0 @ 0041cfa0 ==== 
 * signature: undefined4 __stdcall FUN_0041cfa0(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 0041cfa0-0041d0b7
 */

undefined4 FUN_0041cfa0(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  SHORT SVar1;
  undefined4 in_EAX;
  HWND pHVar2;
  int iVar3;
  undefined4 extraout_EDX;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      BeginPaint(param_1,&local_40);
      EndPaint(param_1,&local_40);
      return 1;
    }
    if (param_2 == 7) {
      SVar1 = GetKeyState(0x10);
      if (SVar1 < 0) {
        pHVar2 = GetFocus();
        FUN_0040b550((int)pHVar2);
      }
      else {
        pHVar2 = GetFocus();
        FUN_0040b510((int)pHVar2);
      }
    }
  }
  else if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      return 1;
    }
    if (param_2 == 0x14) {
      return 1;
    }
  }
  else if (param_2 < 0x105) {
    if (param_2 == 0x104) {
      FUN_0040c360(in_EAX);
    }
    else if (param_2 == 0x100) {
      FUN_0040c360(in_EAX);
    }
  }
  else if (param_2 == 0x201) {
    iVar3 = FUN_0040c030(0);
    FUN_0040b590(iVar3,extraout_EDX);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_0043f494,param_1,param_2,param_3,param_4);
  return 1;
}


