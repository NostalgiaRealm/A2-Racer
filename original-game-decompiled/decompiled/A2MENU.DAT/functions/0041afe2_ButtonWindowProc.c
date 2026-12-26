
/* ==== ButtonWindowProc @ 0041afe2 ==== 
 * signature: undefined4 __fastcall ButtonWindowProc(undefined4 param_1, uint param_2, HWND param_3, uint param_4, uint param_5, LPARAM param_6)
 * body: 0041afe2-0041b123
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
ButtonWindowProc(undefined4 param_1,uint param_2,HWND param_3,uint param_4,uint param_5,
                LPARAM param_6)

{
  SHORT SVar1;
  HWND pHVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  bool bVar3;
  
  if (param_4 < 0x2b) {
    if ((param_4 < 8) || (param_4 < 9)) goto LAB_0041b103;
    bVar3 = param_4 == 0x14;
  }
  else {
    if (param_4 < 0x2c) {
      draw_button(param_6,param_2);
      return 1;
    }
    if (param_4 < 0x101) {
      if (param_4 == 0x100) {
        check_form_key_pressed(param_5,param_2);
        if (param_5 < 9) {
          return 1;
        }
        if (9 < param_5) {
          if (param_5 != 0xd) {
            return 1;
          }
          _DAT_004428a0 = param_3;
          _DAT_0044289c = 0x11;
          SendMessageA(param_3,0x2b,0,0x44288c);
          return 1;
        }
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar2 = GetFocus();
          set_previous_control_focus(pHVar2,extraout_EDX);
          return 1;
        }
        pHVar2 = GetFocus();
        set_next_control_focus(pHVar2,extraout_EDX_00);
        return 1;
      }
      goto LAB_0041b103;
    }
    if (param_4 < 0x102) {
      if (param_5 == 0xd) {
        _DAT_004428a0 = param_3;
        pHVar2 = GetFocus();
        if (pHVar2 == param_3) {
          _DAT_0044289c = 0x10;
        }
        else {
          _DAT_0044289c = 0;
        }
        SendMessageA(param_3,0x2b,0,0x44288c);
      }
      goto LAB_0041b103;
    }
    if (param_4 < 0x104) goto LAB_0041b103;
    if (param_4 < 0x105) {
      check_form_key_pressed(param_5,param_2);
      goto LAB_0041b103;
    }
    bVar3 = param_4 == 0x204;
  }
  if (bVar3) {
    return 1;
  }
LAB_0041b103:
  CallWindowProcA(DAT_00442888,param_3,param_4,param_5,param_6);
  return 1;
}


