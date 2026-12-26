
/* ==== FUN_0041cbb0 @ 0041cbb0 ==== 
 * signature: undefined4 __stdcall FUN_0041cbb0(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 0041cbb0-0041cd4f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041cbb0(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  SHORT SVar1;
  undefined4 in_EAX;
  HWND pHVar2;
  int iVar3;
  undefined4 extraout_EDX;
  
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
    goto LAB_0041cd30;
  }
  if (param_2 < 0x101) {
    if (param_2 != 0x100) {
      if (param_2 == 0x2b) {
        FUN_0041c970(param_4);
        return 1;
      }
      goto LAB_0041cd30;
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
      goto LAB_0041cd30;
    }
    if (param_3 != 0xd) goto LAB_0041cd30;
    _DAT_0043f474 = param_1;
    _DAT_0043f470 = 0x11;
  }
  else {
    if (0x104 < param_2) {
      if (param_2 == 0x201) {
        iVar3 = FUN_0040c030(0);
        FUN_0040b590(iVar3,extraout_EDX);
      }
      else if (param_2 == 0x204) {
        return 1;
      }
      goto LAB_0041cd30;
    }
    if (param_2 == 0x104) {
      FUN_0040c360(in_EAX);
      goto LAB_0041cd30;
    }
    if ((param_2 != 0x101) || (param_3 != 0xd)) goto LAB_0041cd30;
    _DAT_0043f474 = param_1;
    pHVar2 = GetFocus();
    _DAT_0043f470 = (-(uint)(pHVar2 != param_1) & 0xfffffff0) + 0x10;
  }
  SendMessageA(param_1,0x2b,0,0x43f460);
LAB_0041cd30:
  CallWindowProcA(DAT_0043f490,param_1,param_2,param_3,param_4);
  return 1;
}


