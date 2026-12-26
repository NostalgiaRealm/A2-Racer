
/* ==== set_3dlistener_distancefactor @ 0041b3e1 ==== 
 * signature: longlong __watcall set_3dlistener_distancefactor(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2, float param_3)
 * body: 0041b3e1-0041b442
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall
set_3dlistener_distancefactor
          (longlong *__return_storage_ptr__,undefined4 param_1,uint param_2,float param_3)

{
  int iVar1;
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint uVar3;
  float in_stack_00000004;
  
  if (DAT_00476490 != 0) {
    uVar3 = param_2;
    if (in_stack_00000004 < 0.0) {
      uVar3 = 0;
      in_stack_00000004 = 0.0;
    }
    if ((float)ram0x0044ad67 < in_stack_00000004) {
      in_stack_00000004 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_00476464 + 0x2c))
                      (DAT_00476464,in_stack_00000004,0,param_1,param_3,param_2);
    if (iVar1 != 0) {
      pbVar2 = extraout_ECX;
      __return_storage_ptr___00 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,extraout_EDX,uVar3,pbVar2);
    }
  }
  return (longlong *)0x0;
}


