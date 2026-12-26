
/* ==== unlock_mem_image @ 0042a773 ==== 
 * signature: longlong __watcall unlock_mem_image(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042a773-0042a796;0042a79a-0042a7b7
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042a797-0042a799
 */

longlong * __watcall
unlock_mem_image(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *in_ECX;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < DAT_0045978c)) {
    if (*(int *)(DAT_004770f0 + (int)__return_storage_ptr__ * 0x20 + 0x18) == 2) {
      reset_surface_ptr_2();
    }
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,in_ECX);
}


