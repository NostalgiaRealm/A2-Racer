
/* ==== get_mem_xsize @ 00429fb8 ==== 
 * signature: int __watcall get_mem_xsize(undefined4 param_1, uint param_2)
 * body: 00429fb8-0042a02c
 */

int __watcall get_mem_xsize(byte *param_1,uint param_2)

{
  longlong *__return_storage_ptr__;
  uint in_EBX;
  
  if (((int)in_EBX < 0) || (DAT_0045978c <= (int)in_EBX)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
  }
  if (DAT_004770fc == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
  }
  __return_storage_ptr__ = (longlong *)(in_EBX * 0x20 + DAT_004770f0);
  if ((int)__return_storage_ptr__[1] < 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_2,in_EBX,param_1);
  }
  return DAT_004770f0 + in_EBX * 0x20 + 8;
}


