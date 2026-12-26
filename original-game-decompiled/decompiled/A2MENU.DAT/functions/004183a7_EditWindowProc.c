
/* ==== EditWindowProc @ 004183a7 ==== 
 * signature: undefined4 __fastcall EditWindowProc(undefined4 param_1, uint param_2, HWND param_3, uint param_4, WPARAM param_5, HWND param_6)
 * body: 004183a7-004184f1
 */

undefined4 __fastcall
EditWindowProc(undefined4 param_1,uint param_2,HWND param_3,uint param_4,WPARAM param_5,HWND param_6
              )

{
  SHORT SVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  HWND pHVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  byte bVar5;
  bool bVar6;
  undefined2 local_10;
  
  local_10 = DAT_00435f78;
  if (param_4 < 0x102) {
    if (param_4 < 8) {
      if (param_4 != 7) goto LAB_004184ce;
    }
    else if (8 < param_4) {
      if ((param_4 == 0x100) && (check_form_key_pressed(param_5,param_2), param_5 == 9)) {
        SVar1 = GetKeyState(0x10);
        if (SVar1 < 0) {
          pHVar4 = GetFocus();
          set_previous_control_focus(pHVar4,extraout_EDX);
          return 1;
        }
        pHVar4 = GetFocus();
        set_next_control_focus(pHVar4,extraout_EDX_00);
        return 1;
      }
      goto LAB_004184ce;
    }
    InvalidateRect(param_3,(RECT *)0x0,1);
    PostMessageA(param_3,0xf,0,0);
    goto LAB_004184ce;
  }
  if (0x102 < param_4) {
    if (param_4 < 0x133) {
      if (param_4 == 0x104) {
        check_form_key_pressed(param_5,param_2);
      }
    }
    else {
      if (param_4 < 0x134) {
        uVar2 = set_windows_edit_box_colors(param_5,param_6);
        return uVar2;
      }
      if (param_4 == 0x204) {
        return 0;
      }
    }
    goto LAB_004184ce;
  }
  bVar5 = (byte)param_5;
  local_10 = CONCAT11((char)((ushort)DAT_00435f78 >> 8),bVar5);
  if (bVar5 < 8) {
    bVar6 = bVar5 == 3;
LAB_0041843e:
    if (bVar6) goto LAB_004184ce;
  }
  else {
    if (bVar5 < 9) goto LAB_004184ce;
    if (0x15 < bVar5) {
      if (bVar5 < 0x17) goto LAB_004184ce;
      bVar6 = bVar5 == 0x18;
      goto LAB_0041843e;
    }
  }
  puVar3 = strstr_((undefined8 *)&DAT_00442424,&local_10,(byte *)param_5);
  if (puVar3 == (undefined8 *)0x0) {
    return 0;
  }
LAB_004184ce:
  CallWindowProcA(DAT_004425b4,param_3,param_4,param_5,(LPARAM)param_6);
  return 1;
}


