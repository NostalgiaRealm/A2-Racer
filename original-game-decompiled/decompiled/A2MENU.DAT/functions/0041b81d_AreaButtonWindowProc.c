
/* ==== AreaButtonWindowProc @ 0041b81d ==== 
 * signature: undefined4 __watcall AreaButtonWindowProc(undefined4 param_1, uint param_2, HWND param_3, uint param_4, WPARAM param_5, LPARAM param_6)
 * body: 0041b81d-0041b8ac
 */

undefined4 __watcall
AreaButtonWindowProc
          (undefined4 param_1,uint param_2,HWND param_3,uint param_4,WPARAM param_5,LPARAM param_6)

{
  SHORT SVar1;
  undefined4 uVar2;
  HWND pHVar3;
  undefined8 *puVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  bool bVar5;
  WPARAM in_stack_0000000c;
  LPARAM in_stack_00000010;
  tagPAINTSTRUCT tStack_4c;
  
  if ((uint)param_6 < 0x2b) {
    if ((uint)param_6 < 8) {
      if (param_6 == 7) {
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
    else if ((8 < (uint)param_6) && (0xe < (uint)param_6)) {
      if ((uint)param_6 < 0x10) {
        BeginPaint((HWND)param_5,&tStack_4c);
        EndPaint((HWND)param_5,&tStack_4c);
        return 1;
      }
      bVar5 = param_6 == 0x14;
LAB_0041b864:
      if (bVar5) {
        return 1;
      }
      uVar2 = FUN_0041b8f9();
      return uVar2;
    }
code_r0x0041b8f9:
    CallWindowProcA(DAT_004428f0,(HWND)param_5,param_6,in_stack_0000000c,in_stack_00000010);
    return 1;
  }
  if ((uint)param_6 < 0x2c) {
    return 1;
  }
  if ((uint)param_6 < 0x104) {
    if (param_6 != 0x100) {
      uVar2 = FUN_0041b8f9();
      return uVar2;
    }
  }
  else if (0x104 < (uint)param_6) {
    if (0x200 < (uint)param_6) {
      if ((uint)param_6 < 0x202) {
        puVar4 = get_control_index((undefined8 *)param_5,4,param_6);
                    /* WARNING: Subroutine does not return */
        set_control_state(puVar4,extraout_EDX_01);
      }
      bVar5 = param_6 == 0x204;
      goto LAB_0041b864;
    }
    goto code_r0x0041b8f9;
  }
  check_form_key_pressed(in_stack_0000000c,param_2);
  uVar2 = FUN_0041b8f9();
  return uVar2;
}


