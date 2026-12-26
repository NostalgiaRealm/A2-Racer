
/* ==== set_3dlistener_orientation @ 0041b2ca ==== 
 * signature: undefined4 __watcall set_3dlistener_orientation(undefined4 param_1, undefined4 * param_2)
 * body: 0041b2ca-0041b310;0041b314-0041b318
 */

undefined4 __watcall set_3dlistener_orientation(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  int *piVar3;
  
  piVar3 = DAT_00476464;
  if (DAT_00476490 != 0) {
    iVar1 = (**(code **)(*DAT_00476464 + 0x34))
                      (DAT_00476464,*param_1,param_1[1],param_1[2],*param_2,param_2[1],param_2[2],0)
    ;
    if (iVar1 != 0) {
      pbVar2 = extraout_ECX;
      __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)piVar3,pbVar2);
    }
  }
  return 0;
}


