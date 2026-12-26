
/* ==== set_3dlistener_pos_2 @ 0041b137 ==== 
 * signature: longlong __watcall set_3dlistener_pos_2(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041b137-0041b176;0041b17a-0041b17f
 */

longlong * __watcall
set_3dlistener_pos_2(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  longlong *__return_storage_ptr___00;
  byte *extraout_ECX;
  byte *pbVar2;
  undefined4 extraout_EDX;
  uint uVar3;
  
  if (DAT_00476490 != 0) {
    uVar3 = *DAT_00476464;
    iVar1 = (**(code **)(uVar3 + 0x38))
                      (DAT_00476464,(int)*__return_storage_ptr__,
                       *(undefined4 *)((int)__return_storage_ptr__ + 4),
                       (int)__return_storage_ptr__[1],0,param_1);
    if (iVar1 != 0) {
      pbVar2 = extraout_ECX;
      __return_storage_ptr___00 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr___00,extraout_EDX,uVar3,pbVar2);
    }
  }
  return (longlong *)0x0;
}


