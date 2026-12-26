
/* ==== set_sound_buffer_pan @ 0040e83d ==== 
 * signature: undefined4 __watcall set_sound_buffer_pan(undefined4 param_1, int param_2)
 * body: 0040e83d-0040e911
 */

undefined4 __watcall set_sound_buffer_pan(byte *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004381b0 != 0) {
    if (((int)param_1 < 0) || (DAT_00438198 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1);
    }
    if (*(int *)(DAT_00438194 + (int)param_1 * 0x40 + 0x34) == 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_00438194);
    }
    if (*(int *)(DAT_00438194 + 0x30 + (int)param_1 * 0x40) != 0) {
      if ((param_2 < -10000) || (10000 < param_2)) {
                    /* WARNING: Subroutine does not return */
        fatal_exit((byte *)((int)param_1 * 0x40));
      }
      iVar1 = (**(code **)(**(int **)(DAT_00438194 + (int)param_1 * 0x40 + 0x28) + 0x40))
                        (*(int **)(DAT_00438194 + (int)param_1 * 0x40 + 0x28),param_2);
      if (iVar1 != 0) {
        pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar2);
      }
    }
  }
  return 0;
}


