
/* ==== FUN_0040d2bd @ 0040d2bd ==== 
 * signature: longlong __watcall FUN_0040d2bd(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040d2bd-0040d33c
 */

longlong * __watcall FUN_0040d2bd(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  HLOCAL pvVar2;
  undefined4 extraout_EDX;
  undefined4 uVar3;
  byte *pbVar4;
  
  uVar1 = debugmsg(__return_storage_ptr__,param_1,(byte *)param_2);
  pbVar4 = DAT_0047513c;
  if (DAT_00475148 == 0) {
    uVar3 = 0;
    pbVar4 = (byte *)param_2;
LAB_0040d32e:
    debugmsg(uVar1,uVar3,pbVar4);
    return (longlong *)0x0;
  }
  pvVar2 = LocalFree(DAT_0047513c);
  if (pvVar2 == (HLOCAL)0x0) {
    pvVar2 = LocalFree(DAT_00475140);
    if (pvVar2 == (HLOCAL)0x0) {
      pvVar2 = LocalFree(DAT_00475144);
      if (pvVar2 == (HLOCAL)0x0) {
        uVar1 = 0;
        DAT_00475148 = 0;
        DAT_00475154 = 0;
        uVar3 = extraout_EDX;
        goto LAB_0040d32e;
      }
    }
  }
  return (longlong *)0x7d0;
}


