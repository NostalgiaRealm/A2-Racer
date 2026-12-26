
/* ==== set_3dlistener_velocity @ 0040f6a8 ==== 
 * signature: longlong __watcall set_3dlistener_velocity(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040f6a8-0040f6e6
 */

longlong * __watcall
set_3dlistener_velocity
          (longlong *__return_storage_ptr__,undefined4 param_1,uint param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004381b0 != 0) {
    iVar1 = (**(code **)(*DAT_00438184 + 0x40))(DAT_00438184,param_4,param_5);
    if (iVar1 != 0) {
      pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return (longlong *)0x0;
}


