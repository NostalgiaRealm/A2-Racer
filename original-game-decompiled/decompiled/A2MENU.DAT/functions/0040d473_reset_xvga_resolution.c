
/* ==== reset_xvga_resolution @ 0040d473 ==== 
 * signature: longlong __watcall reset_xvga_resolution(longlong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040d473-0040d49d;0040d4a1-0040d4a5
 */

longlong * __watcall
reset_xvga_resolution(longlong *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined8 uVar2;
  
  uVar2 = (**(code **)(*DAT_00438128 + 0x4c))(DAT_00438128,param_1);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = (byte *)dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  return (longlong *)0x0;
}


