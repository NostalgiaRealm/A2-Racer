
/* ==== FUN_004104bc @ 004104bc ==== 
 * signature: undefined __watcall FUN_004104bc(undefined4 param_1, undefined4 param_2)
 * body: 004104bc-004104de;004104e2-00410526
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004104df-004104e1
 */

void __watcall FUN_004104bc(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 *__return_storage_ptr__;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  if (DAT_00458c40 != 0) {
    if (((int)param_1 < 0) || (0x2f < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1,param_2,(uint)param_1,(byte *)param_2);
    }
    __return_storage_ptr__ =
         (undefined8 *)
         play_sound_buffer_3(s_motor2_wav_00458db4 + (int)param_1 * 0xf,-DAT_00458c30 - 100);
    set_sound_buffer_vol(__return_storage_ptr__,-DAT_00458c30 - 100);
    uVar1 = extraout_EDX;
    while (param_2 != (undefined8 *)0x0) {
      param_2 = sound_buffer_busy(__return_storage_ptr__,uVar1,(uint)__return_storage_ptr__);
      uVar1 = extraout_EDX_00;
    }
  }
  return;
}


