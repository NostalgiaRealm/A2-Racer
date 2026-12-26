
/* ==== __set_errno_nt_ @ 0041e776 ==== 
 * signature: undefined8 __watcall __set_errno_nt_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041e776-0041e784
 */

undefined8 * __watcall
__set_errno_nt_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  
  puVar1 = (undefined8 *)GetLastError();
  puVar1 = __set_errno_dos_(puVar1,extraout_EDX,param_2);
  return puVar1;
}


