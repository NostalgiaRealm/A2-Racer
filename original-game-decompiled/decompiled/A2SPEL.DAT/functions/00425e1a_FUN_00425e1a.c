
/* ==== FUN_00425e1a @ 00425e1a ==== 
 * signature: undefined8 __watcall FUN_00425e1a(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00425e1a-00425e3a
 */

undefined8 * __watcall
FUN_00425e1a(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  if ((int)DAT_004767d4 < DAT_004767cc) {
    puVar1 = DAT_004767d4;
    DAT_004767d4 = (undefined8 *)((int)DAT_004767d4 + 1);
    return puVar1;
  }
  puVar1 = FUN_00425dcf(__return_storage_ptr__,DAT_004767d4,param_2);
  return puVar1;
}


