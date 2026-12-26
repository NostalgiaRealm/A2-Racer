
/* ==== FUN_0040cdfc @ 0040cdfc ==== 
 * signature: undefined8 __watcall FUN_0040cdfc(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040cdfc-0040cecc
 */

undefined8 * __watcall
FUN_0040cdfc(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  HLOCAL pvVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_004731f8 == 0) {
    pbVar4 = DAT_0047657c;
    debugmsg(__return_storage_ptr__,param_1,DAT_0047657c);
    DAT_004731f4 = LocalAlloc(0x40,(int)DAT_0047657c << 2);
    if (DAT_004731f4 == (byte *)0x0) {
      return (undefined8 *)0x7d0;
    }
    pvVar1 = (HLOCAL)debugmsg(DAT_004731f4,extraout_EDX,pbVar4);
    iVar6 = 0;
    uVar2 = extraout_EDX_00;
    for (iVar5 = 0; iVar5 < (int)DAT_0047657c; iVar5 = iVar5 + 1) {
      pvVar1 = LocalAlloc(0x40,0x2c);
      pbVar4 = DAT_004731f4;
      *(HLOCAL *)(DAT_004731f4 + iVar6) = pvVar1;
      if (pvVar1 == (HLOCAL)0x0) {
        return (undefined8 *)0x7d0;
      }
      iVar6 = iVar6 + 4;
      uVar2 = extraout_EDX_01;
    }
    uVar2 = debugmsg(pvVar1,uVar2,pbVar4);
    for (iVar5 = 0; iVar5 < (int)DAT_0047657c; iVar5 = iVar5 + 1) {
      pbVar3 = (byte *)0x0;
      do {
        pbVar4 = pbVar3 + 1;
        uVar2 = FUN_00405343(iVar5,(uint)pbVar3);
        pbVar3 = pbVar4;
      } while ((int)pbVar4 < 0xb);
    }
    DAT_004731f8 = 1;
    debugmsg(uVar2,1,pbVar4);
  }
  return (undefined8 *)0x0;
}


