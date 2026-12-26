
/* ==== FUN_00407066 @ 00407066 ==== 
 * signature: undefined8 __watcall FUN_00407066(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00407066-00407099
 */

undefined8 * __watcall
FUN_00407066(undefined8 *__return_storage_ptr__,undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *extraout_EDX;
  
  iVar1 = DAT_00473014;
  if (DAT_00473014 < DAT_0047300c) {
    DAT_00473014 = DAT_00473014 + 1;
    debugmsg(DAT_00473014,iVar1,param_2);
    return extraout_EDX;
  }
  puVar2 = FUN_00407009(__return_storage_ptr__,DAT_00473014,param_2);
  return puVar2;
}


