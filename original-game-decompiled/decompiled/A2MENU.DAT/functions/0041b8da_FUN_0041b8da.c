
/* ==== FUN_0041b8da @ 0041b8da ==== 
 * signature: undefined __watcall FUN_0041b8da(void)
 * body: 0041b8da-0041b8f8
 */

undefined4 __watcall FUN_0041b8da(undefined4 param_1,undefined4 param_2,uint param_3)

{
  SHORT SVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  HWND unaff_ESI;
  WPARAM unaff_EDI;
  LPARAM in_stack_0000005c;
  
  if (param_3 < 8) {
    if (param_3 == 7) {
      SVar1 = GetKeyState(0x10);
      if (-1 < SVar1) {
        pHVar3 = GetFocus();
        set_next_control_focus(pHVar3,extraout_EDX_00);
        uVar2 = FUN_0041b8f9();
        return uVar2;
      }
      pHVar3 = GetFocus();
      set_previous_control_focus(pHVar3,extraout_EDX);
      uVar2 = FUN_0041b8f9();
      return uVar2;
    }
  }
  else if ((8 < param_3) && (0xe < param_3)) {
    if (param_3 < 0x10) {
      BeginPaint(unaff_ESI,(LPPAINTSTRUCT)&stack0x00000000);
      EndPaint(unaff_ESI,(PAINTSTRUCT *)&stack0x00000000);
      return 1;
    }
    if (param_3 == 0x14) {
      return 1;
    }
    uVar2 = FUN_0041b8f9();
    return uVar2;
  }
  CallWindowProcA(DAT_004428f0,unaff_ESI,param_3,unaff_EDI,in_stack_0000005c);
  return 1;
}


