
/* ==== xvga_select_font @ 00412f40 ==== 
 * signature: longlong __watcall xvga_select_font(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00412f40-00412f62;00412f66-00412f88;00412f8c-00412fa1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00412f63-00412f65 00412f89-00412f8b 00412f63-00412f65 00412f89-00412f8b
 */

longlong * __watcall
xvga_select_font(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < 6)) {
    if (*(int *)((byte *)((int)__return_storage_ptr__ * 0x10) + 0x435e9c) == 0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((byte *)((int)__return_storage_ptr__ * 0x10));
    }
    DAT_00435e98 = __return_storage_ptr__;
    DAT_0043832c = 1;
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)__return_storage_ptr__);
}


