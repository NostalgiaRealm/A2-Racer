
/* ==== xvga_src_filelength @ 00410360 ==== 
 * signature: undefined8 __watcall xvga_src_filelength(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00410360-004103d1
 */

undefined8 * __watcall
xvga_src_filelength(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (__return_storage_ptr__ == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  if (DAT_004381e4 == 0) {
    puVar1 = *(undefined8 **)(__return_storage_ptr__ + 2);
  }
  else {
    puVar1 = *(undefined8 **)(__return_storage_ptr__ + 2);
    param_2 = puVar1;
    if (puVar1 == *(undefined8 **)(DAT_004381d0 + 0x10)) {
      if (DAT_004381e4 != 0) {
        return (undefined8 *)(DAT_004381d8 - DAT_004381d4);
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_004381d0);
    }
  }
  puVar1 = filelength_(puVar1,__return_storage_ptr__,param_2);
  return puVar1;
}


