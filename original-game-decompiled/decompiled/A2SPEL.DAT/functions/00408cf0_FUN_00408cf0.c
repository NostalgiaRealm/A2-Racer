
/* ==== FUN_00408cf0 @ 00408cf0 ==== 
 * signature: undefined8 __watcall FUN_00408cf0(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00408cf0-00408cfe
 */

undefined8 * __watcall
FUN_00408cf0(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  DAT_0047304c = __return_storage_ptr__;
  puVar1 = time_((undefined8 *)&DAT_00473048,param_1,param_2);
  return puVar1;
}


