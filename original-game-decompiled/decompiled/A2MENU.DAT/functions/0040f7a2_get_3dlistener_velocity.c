
/* ==== get_3dlistener_velocity @ 0040f7a2 ==== 
 * signature: longlong __watcall get_3dlistener_velocity(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040f7a2-0040f7e1
 */

longlong * __watcall
get_3dlistener_velocity(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if (DAT_004381b0 != 0) {
    iVar1 = (**(code **)(*DAT_00438184 + 0x24))(DAT_00438184,__return_storage_ptr__,param_1);
    if (iVar1 != 0) {
      pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return (longlong *)0x0;
}


