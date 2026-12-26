
/* ==== wait_form_key_released @ 00417f09 ==== 
 * signature: undefined __watcall wait_form_key_released(undefined4 param_1, uint param_2)
 * body: 00417f09-00417f29
 */

void __watcall wait_form_key_released(undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr__;
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  uint in_EBX;
  
  if (DAT_00435f74 != (longlong *)0xffffffff) {
    do {
      __return_storage_ptr__ = keyispressed(DAT_00435f74,param_2,in_EBX);
      if (__return_storage_ptr__ == (longlong *)0x0) {
        return;
      }
      puVar1 = handle_win_msg(__return_storage_ptr__,extraout_EDX,in_EBX);
      param_2 = extraout_EDX_00;
    } while (puVar1 == (undefined8 *)0x0);
  }
  return;
}


