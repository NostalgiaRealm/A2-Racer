
/* ==== set_3dsound_buffer_velocity_2 @ 0040f441 ==== 
 * signature: longlong __watcall set_3dsound_buffer_velocity_2(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040f441-0040f4f1
 */

longlong * __watcall
set_3dsound_buffer_velocity_2
          (longlong *__return_storage_ptr__,undefined4 param_1,uint param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  
  if (DAT_004381b0 != 0) {
    if (((int)__return_storage_ptr__ < 0) || (DAT_00438198 < (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)__return_storage_ptr__);
    }
    if (*(int *)((byte *)((int)__return_storage_ptr__ * 0x40) + DAT_00438194 + 0x34) != 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)((int)__return_storage_ptr__ * 0x40));
    }
    iVar2 = (int)__return_storage_ptr__ * 0x40 + DAT_00438194;
    if (*(int *)(iVar2 + 0x30) != 0) {
      piVar1 = *(int **)(iVar2 + 0x2c);
      iVar2 = (**(code **)(*piVar1 + 0x50))(piVar1,param_4,param_5);
      if (iVar2 != 0) {
        pbVar3 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(pbVar3);
      }
    }
  }
  return (longlong *)0x0;
}


