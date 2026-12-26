
/* ==== xvga_select_font @ 00429cd0 ==== 
 * signature: longlong __watcall xvga_select_font(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00429cd0-00429cd0
 */

longlong * __watcall
xvga_select_font(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *in_ECX;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < 6)) {
    if ((int)((longlong *)((int)__return_storage_ptr__ * 0x10))[0x8b2e1] == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)((int)__return_storage_ptr__ * 0x10),__return_storage_ptr__,param_2,
                 in_ECX);
    }
    DAT_00459704 = __return_storage_ptr__;
    DAT_004770e4 = 1;
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,in_ECX);
}


