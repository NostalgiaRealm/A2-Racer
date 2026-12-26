
/* ==== FUN_00412a90 @ 00412a90 ==== 
 * signature: longlong __watcall FUN_00412a90(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00412a90-00412ac1
 */

longlong * __watcall FUN_00412a90(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  
  if (DAT_00475abc == 0) {
    return (longlong *)0x0;
  }
  DAT_00475ab8 = LocalFree(DAT_00475ab8);
  plVar1 = (longlong *)0x0;
  if (DAT_00475ab8 != (HLOCAL)0x0) {
    plVar1 = (longlong *)0x7d0;
  }
  return plVar1;
}


