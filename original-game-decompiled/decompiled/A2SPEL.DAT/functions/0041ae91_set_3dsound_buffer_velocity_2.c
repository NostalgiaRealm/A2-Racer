
/* ==== set_3dsound_buffer_velocity_2 @ 0041ae91 ==== 
 * signature: longlong __watcall set_3dsound_buffer_velocity_2(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0041ae91-0041aec3;0041aec7-0041aeed;0041aef1-0041af41
 */

longlong * __watcall
set_3dsound_buffer_velocity_2
          (longlong *__return_storage_ptr__,undefined4 param_1,uint param_2,byte *param_3,
          undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar3;
  undefined4 extraout_EDX;
  
  if (DAT_00476490 != 0) {
    if (((int)__return_storage_ptr__ < 0) || (DAT_00476478 < (int)__return_storage_ptr__)) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,param_1,(uint)__return_storage_ptr__,param_3);
    }
    if (*(int *)(DAT_00476474 + 0x34 + (int)__return_storage_ptr__ * 0x40) != 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)((int)__return_storage_ptr__ * 0x40),DAT_00476474,
                 (uint)__return_storage_ptr__,param_3);
    }
    iVar2 = (int)__return_storage_ptr__ * 0x40 + DAT_00476474;
    if (*(int *)(iVar2 + 0x30) != 0) {
      piVar1 = *(int **)(iVar2 + 0x2c);
      iVar2 = (**(code **)(*piVar1 + 0x50))(piVar1,param_4,param_5);
      if (iVar2 != 0) {
        pbVar3 = extraout_ECX;
        __return_storage_ptr___00 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
        fatal_exit(__return_storage_ptr___00,extraout_EDX,(uint)__return_storage_ptr__,pbVar3);
      }
    }
  }
  return (longlong *)0x0;
}


