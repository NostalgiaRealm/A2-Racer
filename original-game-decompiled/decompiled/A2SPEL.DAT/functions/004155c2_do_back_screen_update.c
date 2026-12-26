
/* ==== do_back_screen_update @ 004155c2 ==== 
 * signature: undefined __watcall do_back_screen_update(undefined4 param_1, undefined4 param_2)
 * body: 004155c2-00415605;00415609-0041560c
 */

void __watcall do_back_screen_update(undefined4 param_1,undefined4 param_2)

{
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = DAT_00475f2c;
  if (DAT_00475f58 != 0) {
    uVar3 = (**(code **)(*DAT_00475f28 + 0x1c))(DAT_00475f28,0,0,DAT_00475f2c,0,0,param_2);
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


