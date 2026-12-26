
/* ==== disable_all_mem_images @ 0042ab4b ==== 
 * signature: longlong __watcall disable_all_mem_images(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042ab4b-0042ab6c
 */

longlong * __watcall
disable_all_mem_images(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  int extraout_EDX;
  
  if (DAT_004770fc != 0) {
    __return_storage_ptr___00 = (longlong *)0x0;
    while ((int)__return_storage_ptr___00 < DAT_0045978c) {
      free_mem_image(__return_storage_ptr___00,__return_storage_ptr___00,param_2);
      __return_storage_ptr___00 = (longlong *)(extraout_EDX + 1);
    }
  }
  return (longlong *)0x0;
}


