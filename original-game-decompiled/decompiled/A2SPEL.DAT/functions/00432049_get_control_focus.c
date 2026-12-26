
/* ==== get_control_focus @ 00432049 ==== 
 * signature: undefined8 __watcall get_control_focus(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00432049-00432059
 */

undefined8 * __watcall
get_control_focus(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  HWND __return_storage_ptr___00;
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  
  __return_storage_ptr___00 = GetFocus();
  puVar1 = get_control_index((undefined8 *)__return_storage_ptr___00,extraout_EDX,param_2);
  return puVar1;
}


