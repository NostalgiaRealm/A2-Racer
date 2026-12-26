
/* ==== get_3dsound_buffer_pos_2 @ 0040f5b7 ==== 
 * signature: undefined4 __watcall get_3dsound_buffer_pos_2(undefined4 param_1, undefined4 param_2)
 * body: 0040f5b7-0040f65b
 */

undefined4 __watcall get_3dsound_buffer_pos_2(byte *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  
  if (DAT_004381b0 != 0) {
    if (((int)param_1 < 0) || (DAT_00438198 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1);
    }
    if (*(int *)((byte *)((int)param_1 * 0x40) + DAT_00438194 + 0x34) != 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)((int)param_1 * 0x40));
    }
    iVar2 = (int)param_1 * 0x40 + DAT_00438194;
    if (*(int *)(iVar2 + 0x30) != 0) {
      piVar1 = *(int **)(iVar2 + 0x2c);
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
      if (iVar2 != 0) {
        pbVar3 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar3);
      }
    }
  }
  return 0;
}


