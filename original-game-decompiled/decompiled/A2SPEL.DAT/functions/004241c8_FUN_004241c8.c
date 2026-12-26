
/* ==== FUN_004241c8 @ 004241c8 ==== 
 * signature: undefined8 __watcall FUN_004241c8(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004241c8-004241fb
 */

undefined8 * __watcall
FUN_004241c8(undefined8 *__return_storage_ptr__,undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *extraout_EDX;
  
  iVar1 = DAT_00476794;
  if (DAT_00476794 < DAT_0047678c) {
    DAT_00476794 = DAT_00476794 + 1;
    debugmsg(DAT_00476794,iVar1,param_2);
    return extraout_EDX;
  }
  puVar2 = FUN_00424165(__return_storage_ptr__,DAT_00476794,param_2);
  return puVar2;
}


