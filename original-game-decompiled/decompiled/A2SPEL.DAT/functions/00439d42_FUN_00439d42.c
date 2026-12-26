
/* ==== FUN_00439d42 @ 00439d42 ==== 
 * signature: undefined __fastcall FUN_00439d42(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 00439d42-00439db0
 */

void __fastcall
FUN_00439d42(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  longlong *__return_storage_ptr__;
  int in_EAX;
  uint unaff_EBX;
  
  __return_storage_ptr__ = (longlong *)(in_EAX * 0x19);
  if ((char)__return_storage_ptr__[0x90659] != '\0') {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_2,unaff_EBX,param_1);
  }
  *(uint *)((int)__return_storage_ptr__ + 0x4832c9) = param_2;
  *(uint *)((int)__return_storage_ptr__ + 0x4832cd) = unaff_EBX;
  *(byte **)((int)__return_storage_ptr__ + 0x4832d1) = param_1;
  *(undefined1 *)(__return_storage_ptr__ + 0x90659) = 1;
  *(undefined4 *)((int)__return_storage_ptr__ + 0x4832d5) = param_4;
  *(undefined4 *)((int)__return_storage_ptr__ + 0x4832d9) = param_5;
  *(undefined4 *)((int)__return_storage_ptr__ + 0x4832dd) = param_6;
  return;
}


