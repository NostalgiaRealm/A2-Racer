
/* ==== get_3dsound_buffer_pos @ 0041af42 ==== 
 * signature: undefined4 __watcall get_3dsound_buffer_pos(undefined4 * param_1, undefined4 * param_2)
 * body: 0041af42-0041af7d;0041af81-0041afa7;0041afab-0041afe8;0041afec-0041b006
 */

undefined4 __watcall get_3dsound_buffer_pos(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  longlong *__return_storage_ptr__;
  undefined4 *in_ECX;
  byte *extraout_ECX;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 in_EBX;
  undefined4 auStack_18 [3];
  
  if (DAT_00476490 != 0) {
    if (((int)param_1 < 0) || (DAT_00476478 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)param_1,param_2,(uint)in_ECX,(byte *)in_ECX);
    }
    if (*(int *)(DAT_00476474 + 0x34 + (int)param_1 * 0x40) != 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)((int)param_1 * 0x40),DAT_00476474,(uint)in_ECX,(byte *)in_ECX);
    }
    iVar2 = (int)param_1 * 0x40 + DAT_00476474;
    if (*(int *)(iVar2 + 0x30) != 0) {
      piVar1 = *(int **)(iVar2 + 0x2c);
      iVar2 = (**(code **)(*piVar1 + 0x28))();
      if (iVar2 != 0) {
        pbVar3 = extraout_ECX;
        __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)in_ECX,pbVar3);
      }
      *param_2 = piVar1;
      *(undefined4 **)in_EBX = auStack_18;
      *in_ECX = auStack_18[0];
    }
  }
  return 0;
}


