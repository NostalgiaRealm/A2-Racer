
/* ==== FUN_0041c4a0 @ 0041c4a0 ==== 
 * signature: undefined4 __stdcall FUN_0041c4a0(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 0041c4a0-0041c5c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041c4a0(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  undefined4 in_EAX;
  HWND pHVar2;
  
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
    goto LAB_0041c5a7;
  }
  if (param_2 < 0x101) {
    if (param_2 != 0x100) {
      if (param_2 == 0x2b) {
        FUN_0041c2d0(param_4);
        return 1;
      }
      goto LAB_0041c5a7;
    }
    FUN_0040c360(in_EAX);
    if (param_3 == 9) {
      SVar1 = GetKeyState(0x10);
      if (SVar1 < 0) {
        pHVar2 = GetFocus();
        FUN_0040b550((int)pHVar2);
      }
      else {
        pHVar2 = GetFocus();
        FUN_0040b510((int)pHVar2);
      }
      goto LAB_0041c5a7;
    }
    if (param_3 != 0xd) goto LAB_0041c5a7;
    _DAT_0043f438 = 0x11;
    _DAT_0043f43c = param_1;
  }
  else {
    if (param_2 != 0x101) {
      if (param_2 == 0x104) {
        FUN_0040c360(0);
      }
      else if (param_2 == 0x204) {
        return 1;
      }
      goto LAB_0041c5a7;
    }
    if (param_3 != 0xd) goto LAB_0041c5a7;
    _DAT_0043f43c = param_1;
    pHVar2 = GetFocus();
    _DAT_0043f438 = (-(uint)(pHVar2 != param_1) & 0xfffffff0) + 0x10;
  }
  SendMessageA(param_1,0x2b,0,0x43f428);
LAB_0041c5a7:
  CallWindowProcA(DAT_0043f458,param_1,param_2,param_3,param_4);
  return 1;
}


