
/* ==== FUN_0042c95e @ 0042c95e ==== 
 * signature: longlong __watcall FUN_0042c95e(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042c95e-0042c9b2
 */

longlong * __watcall FUN_0042c95e(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  HLOCAL pvVar2;
  undefined4 extraout_EDX;
  
  pbVar1 = DAT_00480d7c;
  if (DAT_00480d84 != 0) {
    pvVar2 = LocalFree(DAT_00480d7c);
    if (pvVar2 != (HLOCAL)0x0) {
      debugmsg(pvVar2,extraout_EDX,pbVar1);
      return (longlong *)0x7d0;
    }
    debugmsg(0,extraout_EDX,pbVar1);
    DAT_00480d80 = 0;
    DAT_00480d84 = 0;
  }
  return (longlong *)0x0;
}


