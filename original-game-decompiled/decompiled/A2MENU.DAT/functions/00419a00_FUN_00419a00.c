
/* ==== FUN_00419a00 @ 00419a00 ==== 
 * signature: longlong __watcall FUN_00419a00(longlong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00419a00-00419a12;00419a1c-00419a37;00419a41-00419a4a
 */

longlong * __watcall FUN_00419a00(longlong *__return_storage_ptr__,undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined4 extraout_EDX;
  
  if (__return_storage_ptr__ != (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(__return_storage_ptr__,param_1,param_2);
  }
  iVar1 = GetSystemMetrics(0x49);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(iVar1,extraout_EDX,param_2);
  }
  return (longlong *)0x0;
}


