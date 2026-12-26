
/* ==== disable_mem_images @ 0042ab27 ==== 
 * signature: longlong __watcall disable_mem_images(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042ab27-0042ab4a
 */

longlong * __watcall
disable_mem_images(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  int extraout_EDX;
  
  if (DAT_004770fc != 0) {
    while (__return_storage_ptr___00 = *(longlong **)__return_storage_ptr__,
          -1 < (int)__return_storage_ptr___00) {
      free_mem_image(__return_storage_ptr___00,__return_storage_ptr__,
                     (uint)__return_storage_ptr___00);
      __return_storage_ptr__ = (longlong *)(extraout_EDX + 4);
    }
  }
  return (longlong *)0x0;
}


