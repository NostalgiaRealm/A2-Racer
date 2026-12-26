
/* ==== set_sound_buffer_freq @ 0041a039 ==== 
 * signature: undefined4 __watcall set_sound_buffer_freq(undefined4 param_1, uint param_2)
 * body: 0041a039-0041a06a;0041a06e-0041a0a1;0041a0a5-0041a0d9;0041a0dd-0041a0e1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041a06b-0041a06d 0041a0a2-0041a0a4 0041a0da-0041a0dc
 */

undefined4 __watcall set_sound_buffer_freq(longlong *param_1,uint param_2)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  
  if (DAT_00476490 != 0) {
    if (((int)param_1 < 0) || (DAT_00476478 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
    }
    if (*(int *)((byte *)((int)param_1 * 0x40) + 0x30 + (int)DAT_00476474) != 0) {
      if (((int)param_2 < 100) || (100000 < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(DAT_00476474,param_2,(uint)param_1,(byte *)((int)param_1 * 0x40));
      }
      iVar1 = (**(code **)(**(int **)(DAT_00476474 + (int)param_1 * 8 + 5) + 0x44))
                        (*(int **)(DAT_00476474 + (int)param_1 * 8 + 5),param_2);
      if (iVar1 != 0) {
        pbVar2 = extraout_ECX;
        __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)param_1,pbVar2);
      }
    }
  }
  return 0;
}


