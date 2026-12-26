
/* ==== execute_ds3d_settings @ 0041b4ac ==== 
 * signature: undefined __watcall execute_ds3d_settings(undefined4 param_1, undefined4 param_2)
 * body: 0041b4ac-0041b4df;0041b4e3-0041b4e5
 */

void __watcall execute_ds3d_settings(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint in_EBX;
  
  if (DAT_00476490 != 0) {
    iVar1 = (**(code **)(*DAT_00476464 + 0x44))(DAT_00476464,param_2);
    if (iVar1 != 0) {
      pbVar2 = extraout_ECX;
      __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,in_EBX,pbVar2);
    }
  }
  return;
}


