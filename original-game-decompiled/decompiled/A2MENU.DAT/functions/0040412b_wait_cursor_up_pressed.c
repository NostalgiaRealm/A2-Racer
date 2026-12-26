
/* ==== wait_cursor_up_pressed @ 0040412b ==== 
 * signature: undefined __watcall wait_cursor_up_pressed(undefined4 param_1, uint param_2)
 * body: 0040412b-0040413f
 */

void __watcall wait_cursor_up_pressed(undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr__;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  uint in_EBX;
  
  while( true ) {
    __return_storage_ptr__ = keyispressed((longlong *)0x26,param_2,in_EBX);
    if (__return_storage_ptr__ == (longlong *)0x0) break;
    handle_win_msg(__return_storage_ptr__,extraout_EDX,in_EBX);
    param_2 = extraout_EDX_00;
  }
  return;
}


