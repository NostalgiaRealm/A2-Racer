
/* ==== disable_mem_images @ 00411e5f ==== 
 * signature: longlong __watcall disable_mem_images(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00411e5f-00411e82
 */

longlong * __watcall
disable_mem_images(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  int extraout_EDX;
  
  if (DAT_0043831c != 0) {
    while (__return_storage_ptr___00 = *(longlong **)__return_storage_ptr__,
          -1 < (int)__return_storage_ptr___00) {
      free_mem_image(__return_storage_ptr___00,__return_storage_ptr__,
                     (uint)__return_storage_ptr___00);
      __return_storage_ptr__ = (longlong *)(extraout_EDX + 4);
    }
  }
  return (longlong *)0x0;
}


