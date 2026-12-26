
/* ==== IF@LOG2 @ 004220e3 ==== 
 * signature: undefined8 __watcall IF@LOG2(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004220e3-004220e6
 * thunk to: FUN_004220a2
 */

undefined8 * __watcall
IF_LOG2(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = FUN_004220a2((undefined8 *)CONCAT31((int3)((uint)__return_storage_ptr__ >> 8),9),param_1,
                        param_2);
  return puVar1;
}


