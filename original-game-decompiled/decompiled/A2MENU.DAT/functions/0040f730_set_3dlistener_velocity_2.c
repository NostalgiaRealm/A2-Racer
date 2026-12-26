
/* ==== set_3dlistener_velocity_2 @ 0040f730 ==== 
 * signature: longlong __watcall set_3dlistener_velocity_2(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040f730-0040f76c
 */

longlong * __watcall
set_3dlistener_velocity_2(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004381b0 != 0) {
    iVar1 = (**(code **)(*DAT_00438184 + 0x40))
                      (DAT_00438184,(int)*__return_storage_ptr__,
                       *(undefined4 *)((int)__return_storage_ptr__ + 4),
                       (int)__return_storage_ptr__[1],0,param_1);
    if (iVar1 != 0) {
      pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return (longlong *)0x0;
}


