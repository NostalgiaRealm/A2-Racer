
/* ==== do_screen_update @ 00415535 ==== 
 * signature: undefined __watcall do_screen_update(undefined4 param_1, undefined4 param_2)
 * body: 00415535-00415578;0041557c-0041557f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00415579-0041557b
 */

void __watcall do_screen_update(undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = DAT_00475f2c;
  if (DAT_00475f64 == 0) {
    uVar3 = (**(code **)(*DAT_00475f24 + 0x1c))(DAT_00475f24,0,0,DAT_00475f2c,0,0,param_2);
    if ((undefined8 *)uVar3 != (undefined8 *)0x0) {
      pbVar1 = extraout_ECX;
      __return_storage_ptr__ =
           dd_error_string((undefined8 *)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,uVar2,pbVar1);
    }
  }
  return;
}


