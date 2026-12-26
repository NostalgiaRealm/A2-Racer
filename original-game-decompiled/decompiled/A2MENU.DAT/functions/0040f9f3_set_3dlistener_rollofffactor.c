
/* ==== set_3dlistener_rollofffactor @ 0040f9f3 ==== 
 * signature: longlong __watcall set_3dlistener_rollofffactor(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2, float param_3)
 * body: 0040f9f3-0040fa5b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall
set_3dlistener_rollofffactor
          (longlong *__return_storage_ptr__,undefined4 param_1,uint param_2,float param_3)

{
  int iVar1;
  byte *pbVar2;
  float in_stack_00000004;
  
  if (DAT_004381b0 != 0) {
    if (in_stack_00000004 < 0.0) {
      in_stack_00000004 = 0.0;
    }
    if ((float)ram0x0042c89f < in_stack_00000004) {
      in_stack_00000004 = 10.0;
    }
    iVar1 = (**(code **)(*DAT_00438184 + 0x3c))
                      (DAT_00438184,in_stack_00000004,0,param_1,param_3,param_2);
    if (iVar1 != 0) {
      pbVar2 = (byte *)ds_error_string();
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
  }
  return (longlong *)0x0;
}


