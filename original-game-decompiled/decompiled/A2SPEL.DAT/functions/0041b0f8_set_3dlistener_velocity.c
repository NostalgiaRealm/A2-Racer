
/* ==== set_3dlistener_velocity @ 0041b0f8 ==== 
 * signature: longlong __watcall set_3dlistener_velocity(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0041b0f8-0041b136
 */

longlong * __watcall
set_3dlistener_velocity
          (longlong *__return_storage_ptr__,undefined4 param_1,uint param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  
  if (DAT_00476490 != 0) {
    iVar1 = (**(code **)(*DAT_00476464 + 0x40))(DAT_00476464,param_4,param_5);
    if (iVar1 != 0) {
      pbVar2 = extraout_ECX;
      __return_storage_ptr___00 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,extraout_EDX,param_2,pbVar2);
    }
  }
  return (longlong *)0x0;
}


