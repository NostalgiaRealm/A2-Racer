
/* ==== FUN_0041db90 @ 0041db90 ==== 
 * signature: undefined4 __stdcall FUN_0041db90(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 0041db90-0041dd41
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041db90(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  undefined4 in_EAX;
  HWND pHVar2;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 7) {
      if (DAT_0043de08 != (code *)0x0) {
        (*DAT_0043de08)(param_1,7,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 8) && (DAT_0043de04 != (code *)0x0)) {
      (*DAT_0043de04)(param_1,8,param_3,param_4);
      return 0;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_0040c360(in_EAX);
      if (param_3 == 9) {
        SVar1 = GetKeyState(0x10);
        if (-1 < SVar1) {
          pHVar2 = GetFocus();
          FUN_0040b510((int)pHVar2);
          return 1;
        }
        pHVar2 = GetFocus();
        FUN_0040b550((int)pHVar2);
        return 1;
      }
      if (param_3 != 0xd) {
        return 1;
      }
      _DAT_0043f4ec = param_1;
      _DAT_0043f4e8 = 0x11;
      SendMessageA(param_1,0x2b,0,0x43f4d8);
      return 1;
    }
    if (param_2 == 0x2b) {
      FUN_0041da20(param_4);
      return 1;
    }
  }
  else if (param_2 == 0x101) {
    if (param_3 == 0xd) {
      _DAT_0043f4ec = param_1;
      pHVar2 = GetFocus();
      _DAT_0043f4e8 = (-(uint)(pHVar2 != param_1) & 0xfffffff0) + 0x10;
      SendMessageA(param_1,0x2b,0,0x43f4d8);
    }
  }
  else if (param_2 == 0x104) {
    FUN_0040c360(0);
  }
  else if (param_2 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_0043f4d0,param_1,param_2,param_3,param_4);
  return 1;
}


