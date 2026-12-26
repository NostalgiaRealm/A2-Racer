
/* ==== FUN_00408cff @ 00408cff ==== 
 * signature: undefined8 __watcall FUN_00408cff(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00408cff-00408d58
 */

undefined8 * __watcall
FUN_00408cff(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  if (DAT_0047304c != 0) {
    time_((undefined8 *)&DAT_00473044,param_1,param_2);
    DAT_0047304c = DAT_0047304c - (DAT_00473044 - DAT_00473048);
    DAT_00473048 = DAT_00473044;
    if (DAT_0047304c < 1) {
      DAT_0047304c = 0;
    }
  }
  return (undefined8 *)(uint)(DAT_0047304c == 0);
}


