
/* ==== xvga_set_font_bkmode @ 00429d6a ==== 
 * signature: undefined __watcall xvga_set_font_bkmode(undefined4 param_1, uint param_2)
 * body: 00429d6a-00429dd1
 */

void __watcall xvga_set_font_bkmode(longlong *param_1,uint param_2)

{
  longlong *__return_storage_ptr__;
  byte *in_ECX;
  
  if (((int)param_1 < 0) || (5 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  __return_storage_ptr__ = param_1;
  if (param_2 != 0) {
    __return_storage_ptr__ = (longlong *)((int)param_1 * 0x10);
    if (param_2 < 2) {
      *(undefined4 *)((int)__return_storage_ptr__ + 0x45970c) = 1;
      return;
    }
    if (param_2 == 2) {
      *(undefined4 *)((int)__return_storage_ptr__ + 0x45970c) = 2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,param_2,(uint)param_1,in_ECX);
}


