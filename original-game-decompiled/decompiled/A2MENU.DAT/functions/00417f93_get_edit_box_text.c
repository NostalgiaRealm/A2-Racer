
/* ==== get_edit_box_text @ 00417f93 ==== 
 * signature: undefined __watcall get_edit_box_text(undefined4 param_1, undefined4 param_2)
 * body: 00417f93-00417fbc;00417fc0-00417fdb
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417fbd-00417fbf
 */

void __watcall get_edit_box_text(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  HWND hWnd;
  undefined2 *extraout_EDX;
  undefined2 *extraout_EDX_00;
  undefined2 *lParam;
  undefined4 in_EBX;
  UINT Msg;
  WPARAM wParam;
  
  puVar1 = get_control_type(param_1,param_2,in_EBX);
  lParam = extraout_EDX;
  if (puVar1 != (undefined8 *)0x0) {
    pbVar2 = (byte *)get_control_type(param_1,extraout_EDX,in_EBX);
    lParam = extraout_EDX_00;
    if (pbVar2 != (byte *)0x3) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  wParam = 0;
  Msg = 0xc4;
  *lParam = (short)in_EBX;
  hWnd = (HWND)get_control_hwnd(param_1,lParam,in_EBX);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return;
}


