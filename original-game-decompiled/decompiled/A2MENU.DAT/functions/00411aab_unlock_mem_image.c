
/* ==== unlock_mem_image @ 00411aab ==== 
 * signature: longlong __watcall unlock_mem_image(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00411aab-00411ace;00411ad2-00411aef
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00411acf-00411ad1 00411acf-00411ad1
 */

longlong * __watcall
unlock_mem_image(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < DAT_00435e8c)) {
    if (*(int *)(DAT_00438310 + (int)__return_storage_ptr__ * 0x20 + 0x18) == 2) {
      reset_surface_ptr_2();
    }
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)__return_storage_ptr__);
}


