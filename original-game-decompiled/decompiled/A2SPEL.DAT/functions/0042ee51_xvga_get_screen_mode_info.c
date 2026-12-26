
/* ==== xvga_get_screen_mode_info @ 0042ee51 ==== 
 * signature: longlong __watcall xvga_get_screen_mode_info(longlong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042ee51-0042ee93;0042ee97-0042eea8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042ee94-0042ee96
 */

longlong * __watcall
xvga_get_screen_mode_info(longlong *__return_storage_ptr__,undefined4 param_1,byte *param_2)

{
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined8 uVar3;
  
  debugmsg(__return_storage_ptr__,param_1,param_2);
  uVar3 = (**(code **)(*DAT_00475f1c + 0x20))
                    (DAT_00475f1c,0,0,0,mode_available_callback_func,param_1);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr___00 = dd_error_string((undefined8 *)uVar3,uVar2,param_2);
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,(uint)param_2,pbVar1);
  }
  debugmsg(0,uVar2,param_2);
  return (longlong *)0x0;
}


