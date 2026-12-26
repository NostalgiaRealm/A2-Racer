
/* ==== set_3dsound_buffer_pos_2 @ 0041ad3b ==== 
 * signature: undefined4 __watcall set_3dsound_buffer_pos_2(undefined4 param_1, undefined4 * param_2)
 * body: 0041ad3b-0041ad6c;0041ad70-0041ad96;0041ad9a-0041addd;0041ade1-0041ade5
 */

undefined4 __watcall set_3dsound_buffer_pos_2(longlong *param_1,undefined4 *param_2)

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
    if (*(int *)(DAT_00476474 + 0x34 + (int)param_1 * 0x40) != 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)((int)param_1 * 0x40),param_2,(uint)param_1,DAT_00476474);
    }
    if (*(int *)(DAT_00476474 + (int)param_1 * 0x40 + 0x30) != 0) {
      iVar1 = (**(code **)(**(int **)(DAT_00476474 + (int)param_1 * 0x40 + 0x2c) + 0x4c))
                        (*(int **)(DAT_00476474 + (int)param_1 * 0x40 + 0x2c),*param_2,param_2[1],
                         param_2[2],0);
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


