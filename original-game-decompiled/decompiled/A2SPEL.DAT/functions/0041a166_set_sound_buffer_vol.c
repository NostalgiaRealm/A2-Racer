
/* ==== set_sound_buffer_vol @ 0041a166 ==== 
 * signature: undefined4 __watcall set_sound_buffer_vol(undefined4 param_1, uint param_2)
 * body: 0041a166-0041a197;0041a19b-0041a1ce;0041a1d2-0041a206;0041a20a-0041a20e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041a198-0041a19a 0041a1cf-0041a1d1 0041a207-0041a209
 */

undefined4 __watcall set_sound_buffer_vol(longlong *param_1,uint param_2)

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
      if (((int)param_2 < -10000) || (-100 < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(DAT_00476474,param_2,(uint)param_1,(byte *)((int)param_1 * 0x40));
      }
      iVar1 = (**(code **)(**(int **)(DAT_00476474 + (int)param_1 * 8 + 5) + 0x3c))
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


