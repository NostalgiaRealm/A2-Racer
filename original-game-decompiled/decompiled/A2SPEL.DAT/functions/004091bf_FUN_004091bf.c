
/* ==== FUN_004091bf @ 004091bf ==== 
 * signature: undefined8 __watcall FUN_004091bf(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 004091bf-004091f0
 */

undefined8 * __watcall
FUN_004091bf(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if (DAT_00458c20 == 0) {
    if (DAT_00458c28 == 0) {
      FUN_00409119((longlong *)0x0,param_1,param_2);
    }
    else if (DAT_00458c28 == 1) {
      FUN_00409065((longlong *)0x1,param_1,param_2);
    }
  }
  else {
    FUN_00408f9e(__return_storage_ptr__,param_1,param_2);
  }
  return (undefined8 *)0x1;
}


