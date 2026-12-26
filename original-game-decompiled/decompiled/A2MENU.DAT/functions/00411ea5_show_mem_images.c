
/* ==== show_mem_images @ 00411ea5 ==== 
 * signature: longlong __watcall show_mem_images(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00411ea5-00411f5d
 */

longlong * __watcall
show_mem_images(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if (DAT_0043831c != 0) {
                    /* WARNING: Subroutine does not return */
    debugmsg(__return_storage_ptr__,param_1,(byte *)param_2);
  }
  return (longlong *)0x0;
}


