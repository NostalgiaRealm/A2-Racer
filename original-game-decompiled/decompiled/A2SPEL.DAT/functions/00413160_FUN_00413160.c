
/* ==== FUN_00413160 @ 00413160 ==== 
 * signature: longlong __watcall FUN_00413160(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00413160-004131a7
 */

longlong * __watcall FUN_00413160(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  HLOCAL pvVar1;
  
  if (DAT_00475ad4 == (HLOCAL)0x0) {
    return (longlong *)0x0;
  }
  pvVar1 = LocalFree(DAT_00475ac0);
  if (pvVar1 == (HLOCAL)0x0) {
    pvVar1 = LocalFree(DAT_00475ac4);
    if (pvVar1 == (HLOCAL)0x0) {
      DAT_00475ad4 = pvVar1;
      return (longlong *)0x0;
    }
  }
  return (longlong *)0x7d0;
}


