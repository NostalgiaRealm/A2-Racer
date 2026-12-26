
/* ==== WindowProc @ 00414b89 ==== 
 * signature: LRESULT __fastcall WindowProc(undefined4 param_1, uint param_2, HWND param_3, uint param_4, WPARAM param_5, LPARAM param_6)
 * body: 00414b89-00414c34;00414c43-00414c53;00414c59-00414c96
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414c35-00414c42 00414c54-00414c58
 */

LRESULT __fastcall
WindowProc(undefined4 param_1,uint param_2,HWND param_3,uint param_4,WPARAM param_5,LPARAM param_6)

{
  undefined4 in_EAX;
  int iVar1;
  LRESULT LVar2;
  
  if (param_4 < 0x1c) {
    if (1 < param_4) {
      if (param_4 < 3) {
                    /* WARNING: Subroutine does not return */
        debugmsg(in_EAX,param_2,(byte *)param_5);
      }
      if (0x11 < param_4) {
        if (param_4 < 0x13) {
                    /* WARNING: Subroutine does not return */
          debugmsg(in_EAX,param_2,(byte *)param_5);
        }
        if (param_4 == 0x14) {
          return 1;
        }
      }
    }
  }
  else if (0x1c < param_4) {
    if (param_4 < 0x100) {
      if (0x1f < param_4) {
        if (param_4 < 0x21) {
          if (((DAT_004382e4 != 0) && (iVar1 = get_mouse_on(), iVar1 != 0)) &&
             (iVar1 = get_mouse_type(), iVar1 != 2)) {
            return 1;
          }
          SetCursor((HCURSOR)0x0);
          return 1;
        }
        if (param_4 == 0x2b) {
          param_6 = *(LPARAM *)(param_6 + 0x14);
LAB_00414c06:
          LVar2 = dispatch_form_message(param_6,param_4);
          return LVar2;
        }
      }
    }
    else {
      if (param_4 < 0x101) {
        return 1;
      }
      if (0x112 < param_4) {
        if (param_4 < 0x114) {
          xvga_handle_timers((longlong *)param_5,param_2,param_5);
        }
        else if (param_4 == 0x133) goto LAB_00414c06;
      }
    }
  }
  LVar2 = DefWindowProcA(param_3,param_4,param_5,param_6);
  return LVar2;
}


