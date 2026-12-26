
/* ==== get_3dsound_buffer_pos_2 @ 0041b007 ==== 
 * signature: undefined4 __watcall get_3dsound_buffer_pos_2(undefined4 param_1, undefined4 param_2)
 * body: 0041b007-0041b03a;0041b03e-0041b064;0041b068-0041b0a3;0041b0a7-0041b0ab
 */

undefined4 __watcall get_3dsound_buffer_pos_2(longlong *param_1,byte *param_2)

{
  int *piVar1;
  int iVar2;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar3;
  undefined4 extraout_EDX;
  
  if (DAT_00476490 != 0) {
    if (((int)param_1 < 0) || (DAT_00476478 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(param_1,param_2,(uint)param_1,param_2);
    }
    if (*(int *)(DAT_00476474 + 0x34 + (int)param_1 * 0x40) != 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)((int)param_1 * 0x40),DAT_00476474,(uint)param_1,param_2);
    }
    iVar2 = (int)param_1 * 0x40 + DAT_00476474;
    if (*(int *)(iVar2 + 0x30) != 0) {
      piVar1 = *(int **)(iVar2 + 0x2c);
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,param_2);
      if (iVar2 != 0) {
        pbVar3 = extraout_ECX;
        __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)param_1,pbVar3);
      }
    }
  }
  return 0;
}


