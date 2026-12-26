
/* ==== get_3dlistener_pos_2 @ 0041b232 ==== 
 * signature: undefined4 __watcall get_3dlistener_pos_2(undefined4 param_1, undefined4 param_2)
 * body: 0041b232-0041b270;0041b274-0041b28d
 */

undefined4 __watcall get_3dlistener_pos_2(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 *in_EBX;
  undefined4 auStack_18 [3];
  
  piVar1 = DAT_00476464;
  if (DAT_00476490 != 0) {
    iVar2 = (**(code **)(*DAT_00476464 + 0x1c))();
    if (iVar2 != 0) {
      pbVar3 = extraout_ECX;
      __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)in_EBX,pbVar3);
    }
    *param_1 = piVar1;
    *(undefined4 **)param_2 = auStack_18;
    *in_EBX = auStack_18[0];
  }
  return 0;
}


