
/* ==== FUN_0042e5cd @ 0042e5cd ==== 
 * signature: LRESULT __fastcall FUN_0042e5cd(undefined4 param_1, uint param_2, HWND param_3, uint param_4, WPARAM param_5, LPARAM param_6)
 * body: 0042e5cd-0042e6da
 */

LRESULT __fastcall
FUN_0042e5cd(undefined4 param_1,uint param_2,HWND param_3,uint param_4,WPARAM param_5,LPARAM param_6
            )

{
  undefined4 in_EAX;
  int iVar1;
  LRESULT LVar2;
  uint extraout_EDX;
  
  if (param_4 < 0x1c) {
    if (1 < param_4) {
      if (param_4 < 3) {
        debugmsg(in_EAX,param_2,(byte *)param_5);
        PostQuitMessage(0);
      }
      else if (0x11 < param_4) {
        if (param_4 < 0x13) {
          debugmsg(in_EAX,param_2,(byte *)param_5);
        }
        else if (param_4 == 0x14) {
          return 1;
        }
      }
    }
  }
  else if (0x1c < param_4) {
    if (param_4 < 0x100) {
      if (0x1f < param_4) {
        if (param_4 < 0x21) {
          if (((DAT_00476134 != 0) && (iVar1 = get_mouse_on(), iVar1 != 0)) &&
             (iVar1 = get_mouse_type(iVar1,extraout_EDX), iVar1 != 2)) {
            return 1;
          }
          SetCursor((HCURSOR)0x0);
          return 1;
        }
        if (param_4 == 0x2b) {
          param_6 = *(LPARAM *)(param_6 + 0x14);
LAB_0042e64a:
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
        else if (param_4 == 0x133) goto LAB_0042e64a;
      }
    }
  }
  LVar2 = DefWindowProcA(param_3,param_4,param_5,param_6);
  return LVar2;
}


