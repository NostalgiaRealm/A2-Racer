
/* ==== set_3dsound_buffer_pos @ 0040f237 ==== 
 * signature: longlong __fastcall set_3dsound_buffer_pos(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040f237-0040f2ea
 */

longlong __fastcall
set_3dsound_buffer_pos
          (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  byte *in_EAX;
  int iVar2;
  byte *pbVar3;
  
  if (DAT_004381b0 != 0) {
    if (((int)in_EAX < 0) || (DAT_00438198 < (int)in_EAX)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(in_EAX);
    }
    if (*(int *)((byte *)((int)in_EAX * 0x40) + DAT_00438194 + 0x34) != 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)((int)in_EAX * 0x40));
    }
    iVar2 = (int)in_EAX * 0x40 + DAT_00438194;
    if (*(int *)(iVar2 + 0x30) != 0) {
      piVar1 = *(int **)(iVar2 + 0x2c);
      iVar2 = (**(code **)(*piVar1 + 0x4c))(piVar1,param_3,param_4,param_5,0,param_2,param_1);
      if (iVar2 != 0) {
        pbVar3 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar3);
      }
    }
  }
  return (ulonglong)param_2 << 0x20;
}


