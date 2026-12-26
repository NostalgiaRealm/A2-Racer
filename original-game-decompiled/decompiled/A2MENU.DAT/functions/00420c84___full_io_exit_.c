
/* ==== __full_io_exit_ @ 00420c84 ==== 
 * signature: undefined __watcall __full_io_exit_(undefined4 param_1, undefined4 param_2)
 * body: 00420c84-00420c8f
 */

void __watcall __full_io_exit_(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EBX;
  
  docloseall_((undefined8 *)0x0,param_2,in_EBX);
  __purgefp_();
  return;
}


