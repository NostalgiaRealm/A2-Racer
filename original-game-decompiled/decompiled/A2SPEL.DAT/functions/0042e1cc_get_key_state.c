
/* ==== get_key_state @ 0042e1cc ==== 
 * signature: undefined8 __watcall get_key_state(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042e1cc-0042e22c
 */

undefined8 * __watcall
get_key_state(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined8 uVar2;
  
  if (DAT_00480da0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,(uint)__return_storage_ptr__,in_ECX);
  }
  uVar2 = (**(code **)(*DAT_00480d94 + 0x24))(DAT_00480d94,0x100,&DAT_00480da8,param_1);
  if ((undefined8 *)uVar2 != (undefined8 *)0x0) {
    pbVar1 = extraout_ECX;
    __return_storage_ptr___00 =
         dd_error_string((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),__return_storage_ptr__)
    ;
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX,(uint)__return_storage_ptr__,pbVar1);
  }
  return (undefined8 *)(uint)*(byte *)(__return_storage_ptr__ + 0x901b5);
}


