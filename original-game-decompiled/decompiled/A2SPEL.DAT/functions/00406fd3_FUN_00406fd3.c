
/* ==== FUN_00406fd3 @ 00406fd3 ==== 
 * signature: longlong __watcall FUN_00406fd3(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00406fd3-00407008
 */

longlong * __watcall FUN_00406fd3(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  HLOCAL pvVar1;
  
  if (DAT_00473010 == (HLOCAL)0x0) {
    return (longlong *)0x0;
  }
  pvVar1 = LocalFree(DAT_00473008);
  if (pvVar1 != (HLOCAL)0x0) {
    return (longlong *)0x7d0;
  }
  DAT_00473010 = pvVar1;
  return (longlong *)0x0;
}


