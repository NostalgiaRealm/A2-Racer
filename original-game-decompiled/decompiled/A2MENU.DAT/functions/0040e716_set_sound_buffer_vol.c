
/* ==== set_sound_buffer_vol @ 0040e716 ==== 
 * signature: undefined4 __watcall set_sound_buffer_vol(undefined4 param_1, int param_2)
 * body: 0040e716-0040e747;0040e74b-0040e77e;0040e782-0040e7b6;0040e7ba-0040e7be
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040e748-0040e74a 0040e77f-0040e781 0040e7b7-0040e7b9 0040e748-0040e74a 0040e77f-0040e781 0040e7b7-0040e7b9
 */

undefined4 __watcall set_sound_buffer_vol(byte *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004381b0 != 0) {
    if (((int)param_1 < 0) || (DAT_00438198 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1);
    }
    if (*(int *)(DAT_00438194 + (int)param_1 * 0x40 + 0x30) != 0) {
      if ((param_2 < -10000) || (-100 < param_2)) {
                    /* WARNING: Subroutine does not return */
        fatal_exit(DAT_00438194);
      }
      iVar1 = (**(code **)(**(int **)(DAT_00438194 + (int)param_1 * 0x40 + 0x28) + 0x3c))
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


