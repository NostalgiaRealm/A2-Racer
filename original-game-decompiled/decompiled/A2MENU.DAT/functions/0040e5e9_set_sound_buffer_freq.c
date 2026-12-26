
/* ==== set_sound_buffer_freq @ 0040e5e9 ==== 
 * signature: undefined4 __watcall set_sound_buffer_freq(undefined4 param_1, int param_2)
 * body: 0040e5e9-0040e61a;0040e61e-0040e651;0040e655-0040e689;0040e68d-0040e691
 */

undefined4 __watcall set_sound_buffer_freq(byte *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004381b0 != 0) {
    if (((int)param_1 < 0) || (DAT_00438198 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1);
    }
    if (*(int *)(DAT_00438194 + (int)param_1 * 0x40 + 0x30) != 0) {
      if ((param_2 < 100) || (100000 < param_2)) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(DAT_00438194);
      }
      iVar1 = (**(code **)(**(int **)(DAT_00438194 + (int)param_1 * 0x40 + 0x28) + 0x44))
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


