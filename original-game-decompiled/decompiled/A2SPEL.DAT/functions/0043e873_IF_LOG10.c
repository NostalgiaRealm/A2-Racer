
/* ==== IF@LOG10 @ 0043e873 ==== 
 * signature: undefined8 __watcall IF@LOG10(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0043e873-0043e876
 * thunk to: FUN_0043e82e
 */

undefined8 * __watcall
IF_LOG10(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = FUN_0043e82e((undefined8 *)CONCAT31((int3)((uint)__return_storage_ptr__ >> 8),0xb),
                        param_1,param_2);
  return puVar1;
}


