
/* ==== get_3dsound_buffer_pos @ 0040f4f2 ==== 
 * signature: undefined4 __watcall get_3dsound_buffer_pos(undefined4 * param_1, undefined4 * param_2)
 * body: 0040f4f2-0040f5b6
 */

undefined4 __watcall get_3dsound_buffer_pos(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *in_ECX;
  undefined4 in_EBX;
  undefined4 auStack_18 [3];
  
  if (DAT_004381b0 != 0) {
    if (((int)param_1 < 0) || (DAT_00438198 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)param_1);
    }
    if (*(int *)((byte *)((int)param_1 * 0x40) + DAT_00438194 + 0x34) != 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)((int)param_1 * 0x40));
    }
    iVar2 = (int)param_1 * 0x40 + DAT_00438194;
    if (*(int *)(iVar2 + 0x30) != 0) {
      piVar1 = *(int **)(iVar2 + 0x2c);
      iVar2 = (**(code **)(*piVar1 + 0x28))();
      if (iVar2 != 0) {
        pbVar3 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar3);
      }
      *param_2 = piVar1;
      *(undefined4 **)in_EBX = auStack_18;
      *in_ECX = auStack_18[0];
    }
  }
  return 0;
}


