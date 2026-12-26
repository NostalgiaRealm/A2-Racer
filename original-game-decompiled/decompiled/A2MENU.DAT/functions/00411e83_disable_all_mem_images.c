
/* ==== disable_all_mem_images @ 00411e83 ==== 
 * signature: longlong __watcall disable_all_mem_images(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00411e83-00411ea4
 */

longlong * __watcall
disable_all_mem_images(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  int extraout_EDX;
  
  if (DAT_0043831c != 0) {
    __return_storage_ptr___00 = (longlong *)0x0;
    while ((int)__return_storage_ptr___00 < DAT_00435e8c) {
      free_mem_image(__return_storage_ptr___00,__return_storage_ptr___00,param_2);
      __return_storage_ptr___00 = (longlong *)(extraout_EDX + 1);
    }
  }
  return (longlong *)0x0;
}


