
/* ==== ToggleButtonWindowProc @ 0043d7c2 ==== 
 * signature: undefined4 __fastcall ToggleButtonWindowProc(undefined4 param_1, uint param_2, HWND param_3, uint param_4, uint param_5, LPARAM param_6)
 * body: 0043d7c2-0043d8fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
ToggleButtonWindowProc
          (undefined4 param_1,uint param_2,HWND param_3,uint param_4,uint param_5,LPARAM param_6)

{
  SHORT SVar1;
  HWND pHVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  bool bVar3;
  
  if (param_4 < 0x2b) {
    if ((param_4 < 8) || (param_4 < 9)) goto LAB_0043d8dc;
    bVar3 = param_4 == 0x14;
LAB_0043d8d6:
    if (bVar3) {
      return 0;
    }
  }
  else {
    if (param_4 < 0x2c) {
      draw_togglebutton(param_6,param_2);
      return 0;
    }
    if (param_4 < 0x101) {
      if ((param_4 != 0x100) || (check_form_key_pressed(param_5,param_2), param_5 < 9))
      goto LAB_0043d8dc;
      if (param_5 < 10) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar2 = GetFocus();
          FUN_00431ded(pHVar2,extraout_EDX);
        }
        else {
          pHVar2 = GetFocus();
          set_next_control_focus(pHVar2,extraout_EDX_00);
        }
        goto LAB_0043d8dc;
      }
      if (param_5 != 0xd) goto LAB_0043d8dc;
      _DAT_0048381c = 0x11;
      _DAT_00483820 = param_3;
    }
    else {
      if (0x101 < param_4) {
        if (param_4 < 0x104) goto LAB_0043d8dc;
        if (param_4 < 0x105) {
          check_form_key_pressed(param_5,param_2);
          goto LAB_0043d8dc;
        }
        bVar3 = param_4 == 0x204;
        goto LAB_0043d8d6;
      }
      if (param_5 != 0xd) goto LAB_0043d8dc;
      _DAT_00483820 = param_3;
      pHVar2 = GetFocus();
      if (pHVar2 == param_3) {
        _DAT_0048381c = 0x10;
      }
      else {
        _DAT_0048381c = 0;
      }
    }
    SendMessageA(param_3,0x2b,0,0x48380c);
  }
LAB_0043d8dc:
  CallWindowProcA(DAT_00483808,param_3,param_4,param_5,param_6);
  return 1;
}


