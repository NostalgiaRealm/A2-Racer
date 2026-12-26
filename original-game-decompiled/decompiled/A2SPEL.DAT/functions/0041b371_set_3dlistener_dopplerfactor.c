
/* ==== set_3dlistener_dopplerfactor @ 0041b371 ==== 
 * signature: longlong __fastcall set_3dlistener_dopplerfactor(undefined4 param_1, uint param_2, float param_3)
 * body: 0041b371-0041b3d5;0041b3d9-0041b3e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong __fastcall set_3dlistener_dopplerfactor(undefined4 param_1,uint param_2,float param_3)

{
  int iVar1;
  longlong *__return_storage_ptr__;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  
  if (DAT_00476490 != 0) {
    if (param_3 < 0.0) {
      unaff_EBX = 0;
      param_3 = 0.0;
    }
    if ((float)ram0x0044ad2b < param_3) {
      param_3 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_00476464 + 0x30))(DAT_00476464,param_3,0,param_2,param_1);
    if (iVar1 != 0) {
      pbVar2 = extraout_ECX;
      __return_storage_ptr__ = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,extraout_EDX,unaff_EBX,pbVar2);
    }
  }
  return (ulonglong)param_2 << 0x20;
}


