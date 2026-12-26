
/* ==== reset_xvga_resolution @ 00415dc3 ==== 
 * signature: longlong __watcall reset_xvga_resolution(longlong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00415dc3-00415ded;00415df1-00415df5
 */

longlong * __watcall
reset_xvga_resolution(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*DAT_00475f1c + 0x4c))(DAT_00475f1c,param_1);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr___00 =
         dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,param_2,pbVar1);
  }
  return (longlong *)0x0;
}


