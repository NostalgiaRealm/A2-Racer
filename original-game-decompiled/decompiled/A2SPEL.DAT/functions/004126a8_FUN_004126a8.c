
/* ==== FUN_004126a8 @ 004126a8 ==== 
 * signature: undefined8 __watcall FUN_004126a8(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004126a8-00412736
 */

undefined8 * __watcall
FUN_004126a8(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int extraout_EDX;
  byte *pbVar3;
  undefined4 *puVar4;
  SIZE_T uBytes;
  undefined4 *puVar5;
  byte bVar6;
  undefined4 auStack_30 [7];
  
  bVar6 = 0;
  puVar4 = &DAT_00459134;
  puVar5 = auStack_30;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
  if (0 < (int)__return_storage_ptr__) {
    pbVar3 = (byte *)__return_storage_ptr__;
    debugmsg(__return_storage_ptr__,__return_storage_ptr__,(byte *)__return_storage_ptr__);
    uBytes = (int)__return_storage_ptr__ * 0x18 + extraout_EDX;
    DAT_00475ab8 = LocalAlloc(0x40,uBytes);
    if (DAT_00475ab8 == (HLOCAL)0x0) {
      return (undefined8 *)0x7d0;
    }
    iVar1 = 0;
    while (iVar1 < (int)uBytes) {
      puVar5 = (undefined4 *)((int)DAT_00475ab8 + iVar1);
      iVar1 = iVar1 + 0x19;
      puVar4 = auStack_30;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
        puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
      }
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
    }
    DAT_00475abc = pbVar3;
    debugmsg(iVar1,uBytes,pbVar3);
  }
  return (undefined8 *)0x0;
}


