
/* ==== FUN_00425d7a @ 00425d7a ==== 
 * signature: longlong __watcall FUN_00425d7a(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00425d7a-00425dce
 */

longlong * __watcall FUN_00425d7a(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  HLOCAL pvVar2;
  undefined4 extraout_EDX;
  
  pbVar1 = DAT_004767c8;
  if (DAT_004767d0 != 0) {
    pvVar2 = LocalFree(DAT_004767c8);
    if (pvVar2 != (HLOCAL)0x0) {
      debugmsg(pvVar2,extraout_EDX,pbVar1);
      return (longlong *)0x7d0;
    }
    debugmsg(0,extraout_EDX,pbVar1);
    DAT_004767cc = 0;
    DAT_004767d0 = 0;
  }
  return (longlong *)0x0;
}


