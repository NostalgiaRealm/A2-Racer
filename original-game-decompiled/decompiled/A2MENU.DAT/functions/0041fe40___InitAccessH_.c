
/* ==== __InitAccessH_ @ 0041fe40 ==== 
 * signature: undefined8 __watcall __InitAccessH_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041fe40-0041fe44
 * thunk to: __NTAddFileHandle_
 */

undefined8 * __watcall
__InitAccessH_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = __NTAddFileHandle_(__return_storage_ptr__,param_1,param_2);
  return puVar1;
}


