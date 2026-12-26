
/* ==== FUN_0042bfcd @ 0042bfcd ==== 
 * signature: undefined8 __watcall FUN_0042bfcd(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042bfcd-0042bfed
 */

undefined8 * __watcall
FUN_0042bfcd(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  if ((int)DAT_00480d78 < DAT_00480d70) {
    puVar1 = DAT_00480d78;
    DAT_00480d78 = (undefined8 *)((int)DAT_00480d78 + 1);
    return puVar1;
  }
  puVar1 = FUN_0042bf82(__return_storage_ptr__,DAT_00480d78,param_2);
  return puVar1;
}


