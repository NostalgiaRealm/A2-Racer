
/* ==== set_3dlistener_pos @ 0041b0ac ==== 
 * signature: longlong __fastcall set_3dlistener_pos(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0041b0ac-0041b0ed;0041b0f1-0041b0f7
 */

longlong __fastcall
set_3dlistener_pos(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  
  if (DAT_00476490 != 0) {
    iVar1 = (**(code **)(*DAT_00476464 + 0x38))
                      (DAT_00476464,param_3,param_4,param_5,0,param_2,param_1);
    if (iVar1 != 0) {
      pbVar2 = extraout_ECX;
      __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,unaff_EBX,pbVar2);
    }
  }
  return (ulonglong)param_2 << 0x20;
}


