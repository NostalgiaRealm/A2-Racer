
/* ==== FUN_004135c4 @ 004135c4 ==== 
 * signature: undefined8 __watcall FUN_004135c4(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004135c4-00413645
 */

undefined8 * __watcall
FUN_004135c4(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_EDX;
  undefined4 *puVar2;
  int iVar3;
  SIZE_T uBytes;
  undefined4 *puVar4;
  byte bVar5;
  
  bVar5 = 0;
  if (0 < (int)__return_storage_ptr__) {
    iVar3 = (int)__return_storage_ptr__ * 0xc;
    debugmsg(__return_storage_ptr__,__return_storage_ptr__,(byte *)__return_storage_ptr__);
    uBytes = (iVar3 - extraout_EDX) * 4;
    DAT_00475ad8 = LocalAlloc(0x40,uBytes);
    if (DAT_00475ad8 == (HLOCAL)0x0) {
      return (undefined8 *)0x7d0;
    }
    iVar3 = 0;
    while (iVar3 < (int)uBytes) {
      puVar4 = (undefined4 *)((int)DAT_00475ad8 + iVar3);
      iVar3 = iVar3 + 0x2c;
      puVar2 = &DAT_00459188;
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + (uint)bVar5 * -2 + 1;
        puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
      }
    }
    DAT_00475adc = (byte *)__return_storage_ptr__;
    debugmsg(iVar3,uBytes,(byte *)__return_storage_ptr__);
  }
  return (undefined8 *)0x0;
}


