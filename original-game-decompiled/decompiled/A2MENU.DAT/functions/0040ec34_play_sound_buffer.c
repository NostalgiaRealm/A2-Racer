
/* ==== play_sound_buffer @ 0040ec34 ==== 
 * signature: undefined4 __watcall play_sound_buffer(undefined4 param_1, undefined4 param_2)
 * body: 0040ec34-0040ecd2
 */

undefined4 __watcall play_sound_buffer(int param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  undefined1 auStack_10 [4];
  
  if (DAT_004381b0 != 0) {
    piVar3 = *(int **)(DAT_00438194 + 0x28 + param_1 * 0x40);
    iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3,auStack_10);
    if (iVar1 != 0) {
      pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
    if (((uint)piVar3 & 1) != 1) {
      piVar3 = *(int **)(DAT_00438194 + 0x28 + param_1 * 0x40);
      iVar1 = (**(code **)(*piVar3 + 0x30))(piVar3,0,0,param_2);
      if (iVar1 != 0) {
        pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar2);
      }
    }
  }
  return 0;
}


