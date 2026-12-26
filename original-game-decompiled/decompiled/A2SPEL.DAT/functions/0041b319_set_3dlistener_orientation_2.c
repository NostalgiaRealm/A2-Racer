
/* ==== set_3dlistener_orientation_2 @ 0041b319 ==== 
 * signature: longlong __fastcall set_3dlistener_orientation_2(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 0041b319-0041b366;0041b36a-0041b370
 */

longlong __fastcall
set_3dlistener_orientation_2
          (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  
  if (DAT_00476490 != 0) {
    iVar1 = (**(code **)(*DAT_00476464 + 0x34))
                      (DAT_00476464,param_3,param_4,param_5,param_6,param_7,param_8,0,param_2,
                       param_1);
    if (iVar1 != 0) {
      pbVar2 = extraout_ECX;
      __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,unaff_EBX,pbVar2);
    }
  }
  return (ulonglong)param_2 << 0x20;
}


