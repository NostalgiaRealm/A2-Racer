
/* ==== free_mem_images @ 00411714 ==== 
 * signature: longlong __watcall free_mem_images(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00411714-0041177c
 */

longlong * __watcall
free_mem_images(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *__return_storage_ptr___00;
  int extraout_EDX;
  
  if ((DAT_00438318 != 0) && (DAT_0043831c != 0)) {
    __return_storage_ptr___00 = (longlong *)0x0;
    while ((int)__return_storage_ptr___00 < DAT_00435e8c) {
      free_mem_image(__return_storage_ptr___00,__return_storage_ptr___00,param_2);
      __return_storage_ptr___00 = (longlong *)(extraout_EDX + 1);
    }
    if (DAT_00438318 != 0) {
      if (DAT_00438310 != 0) {
        free_();
      }
      DAT_00438318 = 0;
    }
    DAT_00435e8c = -1;
    DAT_00438310 = 0;
    DAT_0043831c = 0;
  }
  return (longlong *)0x0;
}


