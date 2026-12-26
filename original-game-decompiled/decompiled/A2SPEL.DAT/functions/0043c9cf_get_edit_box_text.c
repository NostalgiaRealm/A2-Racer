
/* ==== get_edit_box_text @ 0043c9cf ==== 
 * signature: undefined __watcall get_edit_box_text(void)
 * body: 0043c9cf-0043ca17
 */

void __watcall get_edit_box_text(byte *param_1,undefined4 param_2,uint param_3)

{
  undefined8 *puVar1;
  longlong *__return_storage_ptr__;
  HWND hWnd;
  undefined2 *extraout_EDX;
  undefined2 *extraout_EDX_00;
  undefined2 *lParam;
  UINT Msg;
  WPARAM wParam;
  
  puVar1 = get_control_type((undefined8 *)param_1,param_2,param_3);
  lParam = extraout_EDX;
  if (puVar1 != (undefined8 *)0x0) {
    __return_storage_ptr__ = get_control_type((undefined8 *)param_1,extraout_EDX,param_3);
    lParam = extraout_EDX_00;
    if (__return_storage_ptr__ != (longlong *)0x3) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX_00,param_3,param_1);
    }
  }
  wParam = 0;
  Msg = 0xc4;
  *lParam = (short)param_3;
  hWnd = (HWND)get_control_hwnd((undefined8 *)param_1,lParam,param_3);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return;
}


