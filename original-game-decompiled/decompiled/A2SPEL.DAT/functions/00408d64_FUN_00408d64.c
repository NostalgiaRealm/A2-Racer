
/* ==== FUN_00408d64 @ 00408d64 ==== 
 * signature: undefined8 __watcall FUN_00408d64(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00408d64-00408dff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
FUN_00408d64(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  byte *pbVar1;
  float10 fVar2;
  
  _DAT_00473038 = thunk_FUN_004311a9(__return_storage_ptr__,param_1);
  pbVar1 = (byte *)0x0;
  _DAT_0047303c = (double)(uint)(_DAT_00473038 - DAT_00473034) / _DAT_004438d4;
  debugmsg(_DAT_00473038 - DAT_00473034,DAT_00473034,(byte *)0x0);
  _DAT_0047303c = (double)(int)__return_storage_ptr__ / _DAT_0047303c;
  debugmsg(DAT_0047303c,extraout_EDX,pbVar1);
  fVar2 = __CHP();
  return (undefined8 *)(int)ROUND(fVar2);
}


