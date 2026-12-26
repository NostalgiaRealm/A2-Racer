
/* ==== FUN_0040cf27 @ 0040cf27 ==== 
 * signature: undefined8 __watcall FUN_0040cf27(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040cf27-0040cfa2
 */

undefined8 * __watcall
FUN_0040cf27(undefined8 *__return_storage_ptr__,undefined4 param_1,byte *param_2)

{
  undefined4 uVar1;
  HLOCAL pvVar2;
  undefined4 extraout_EDX;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = debugmsg(__return_storage_ptr__,param_1,param_2);
  if (DAT_004731f8 == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = 0;
    for (param_2 = (byte *)0x0; (int)param_2 < DAT_0047657c; param_2 = param_2 + 1) {
      pvVar2 = LocalFree(*(HLOCAL *)(iVar4 + (int)DAT_004731f4));
      if (pvVar2 != (HLOCAL)0x0) {
        return (undefined8 *)0x7d0;
      }
      iVar4 = iVar4 + 4;
    }
    pvVar2 = LocalFree(DAT_004731f4);
    if (pvVar2 != (HLOCAL)0x0) {
      return (undefined8 *)0x7d0;
    }
    uVar1 = 0;
    DAT_004731f8 = 0;
    uVar3 = extraout_EDX;
  }
  debugmsg(uVar1,uVar3,param_2);
  return (undefined8 *)0x0;
}


