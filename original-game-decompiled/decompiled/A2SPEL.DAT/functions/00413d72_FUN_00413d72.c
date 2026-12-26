
/* ==== FUN_00413d72 @ 00413d72 ==== 
 * signature: longlong __watcall FUN_00413d72(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00413d72-00413da3
 */

longlong * __watcall FUN_00413d72(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  
  if (DAT_00475adc == 0) {
    return (longlong *)0x0;
  }
  DAT_00475ad8 = LocalFree(DAT_00475ad8);
  plVar1 = (longlong *)0x0;
  if (DAT_00475ad8 != (HLOCAL)0x0) {
    plVar1 = (longlong *)0x7d0;
  }
  return plVar1;
}


