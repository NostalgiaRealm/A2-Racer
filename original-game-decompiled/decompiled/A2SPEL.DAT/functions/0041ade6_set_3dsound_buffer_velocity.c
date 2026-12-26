
/* ==== set_3dsound_buffer_velocity @ 0041ade6 ==== 
 * signature: undefined4 __watcall set_3dsound_buffer_velocity(undefined4 param_1, undefined4 * param_2)
 * body: 0041ade6-0041ae17;0041ae1b-0041ae41;0041ae45-0041ae88;0041ae8c-0041ae90
 */

undefined4 __watcall set_3dsound_buffer_velocity(longlong *param_1,undefined4 *param_2)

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
      iVar1 = (**(code **)(**(int **)(DAT_00476474 + (int)param_1 * 0x40 + 0x2c) + 0x50))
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


