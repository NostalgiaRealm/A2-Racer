
/* ==== FUN_0042c9fe @ 0042c9fe ==== 
 * signature: undefined8 __watcall FUN_0042c9fe(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042c9fe-0042ca1e
 */

undefined8 * __watcall
FUN_0042c9fe(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  if ((int)DAT_00480d88 < DAT_00480d80) {
    puVar1 = DAT_00480d88;
    DAT_00480d88 = (undefined8 *)((int)DAT_00480d88 + 1);
    return puVar1;
  }
  puVar1 = FUN_0042c9b3(__return_storage_ptr__,DAT_00480d88,param_2);
  return puVar1;
}


