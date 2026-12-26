
/* ==== set_sound_buffer_pan @ 0041a28d ==== 
 * signature: undefined4 __watcall set_sound_buffer_pan(undefined4 param_1, uint param_2)
 * body: 0041a28d-0041a2be;0041a2c2-0041a2e7;0041a2eb-0041a322;0041a326-0041a359;0041a35d-0041a361
 */

undefined4 __watcall set_sound_buffer_pan(longlong *param_1,uint param_2)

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
    if (*(int *)((byte *)((int)param_1 * 0x40) + 0x34 + (int)DAT_00476474) == 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)DAT_00476474,param_2,(uint)param_1,(byte *)((int)param_1 * 0x40));
    }
    if (*(int *)(DAT_00476474 + 0x30 + (int)param_1 * 0x40) != 0) {
      if (((int)param_2 < -10000) || (10000 < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((longlong *)((int)param_1 * 0x40),param_2,(uint)param_1,DAT_00476474);
      }
      iVar1 = (**(code **)(**(int **)(DAT_00476474 + (int)param_1 * 0x40 + 0x28) + 0x40))
                        (*(int **)(DAT_00476474 + (int)param_1 * 0x40 + 0x28),param_2);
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


