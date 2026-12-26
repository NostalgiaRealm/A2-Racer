
/* ==== AnimButtonWindowProc @ 0041be27 ==== 
 * signature: undefined4 __fastcall AnimButtonWindowProc(undefined4 param_1, uint param_2, HWND param_3, uint param_4, uint param_5, LPARAM param_6)
 * body: 0041be27-0041be98;0041be9e-0041bf8a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
AnimButtonWindowProc
          (undefined4 param_1,uint param_2,HWND param_3,uint param_4,uint param_5,LPARAM param_6)

{
  SHORT SVar1;
  undefined8 *puVar2;
  HWND pHVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  if (param_4 < 0x100) {
    if (((7 < param_4) && (8 < param_4)) && (0x13 < param_4)) {
      if (param_4 < 0x15) {
        return 1;
      }
      if (param_4 == 0x2b) {
        draw_animbutton(param_6,param_2);
        return 1;
      }
    }
    goto LAB_0041bf69;
  }
  if (param_4 < 0x101) {
    check_form_key_pressed(param_5,param_2);
    if (param_5 < 9) goto LAB_0041bf69;
    if (param_5 < 10) {
      SVar1 = GetKeyState(0x10);
      if (SVar1 < 0) {
        pHVar3 = GetFocus();
        set_previous_control_focus(pHVar3,extraout_EDX_00);
      }
      else {
        pHVar3 = GetFocus();
        set_next_control_focus(pHVar3,extraout_EDX_01);
      }
      goto LAB_0041bf69;
    }
    if (param_5 != 0xd) goto LAB_0041bf69;
    _DAT_00442908 = 0x11;
    _DAT_0044290c = param_3;
  }
  else {
    if (0x103 < param_4) {
      if (param_4 < 0x105) {
        check_form_key_pressed(param_5,param_2);
      }
      else if (0x200 < param_4) {
        if (param_4 < 0x202) {
          puVar2 = get_control_index((undefined8 *)param_3,4,param_4);
                    /* WARNING: Subroutine does not return */
          set_control_state(puVar2,extraout_EDX);
        }
        if (param_4 == 0x204) {
          return 1;
        }
      }
      goto LAB_0041bf69;
    }
    if ((param_4 != 0x101) || (param_5 != 0xd)) goto LAB_0041bf69;
    _DAT_0044290c = param_3;
    pHVar3 = GetFocus();
    if (pHVar3 == param_3) {
      _DAT_00442908 = 0x10;
    }
    else {
      _DAT_00442908 = 0;
    }
  }
  SendMessageA(param_3,0x2b,0,0x4428f8);
LAB_0041bf69:
  CallWindowProcA(DAT_004428f4,param_3,param_4,param_5,param_6);
  return 1;
}


