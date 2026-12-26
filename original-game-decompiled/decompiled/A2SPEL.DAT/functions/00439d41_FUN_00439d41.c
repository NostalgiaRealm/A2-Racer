
/* ==== FUN_00439d41 @ 00439d41 ==== 
 * signature: undefined __watcall FUN_00439d41(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00439d41-00439d41
 */

void __watcall FUN_00439d41(int param_1,uint param_2,uint param_3,byte *param_4,undefined4 param_5)

{
  longlong *__return_storage_ptr__;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  __return_storage_ptr__ = (longlong *)(param_1 * 0x19);
  if ((char)__return_storage_ptr__[0x90659] != '\0') {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_2,param_3,param_4);
  }
  *(uint *)((int)__return_storage_ptr__ + 0x4832c9) = param_2;
  *(uint *)((int)__return_storage_ptr__ + 0x4832cd) = param_3;
  *(byte **)((int)__return_storage_ptr__ + 0x4832d1) = param_4;
  *(undefined1 *)(__return_storage_ptr__ + 0x90659) = 1;
  *(undefined4 *)((int)__return_storage_ptr__ + 0x4832d5) = param_5;
  *(undefined4 *)((int)__return_storage_ptr__ + 0x4832d9) = in_stack_00000008;
  *(undefined4 *)((int)__return_storage_ptr__ + 0x4832dd) = in_stack_0000000c;
  return;
}


