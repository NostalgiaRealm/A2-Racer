
/* ==== FUN_00408f9e @ 00408f9e ==== 
 * signature: longlong __watcall FUN_00408f9e(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00408f9e-00408fbb;00408fbf-00408fe0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00408fbc-00408fbe
 */

longlong * __watcall FUN_00408f9e(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *in_ECX;
  undefined4 extraout_EDX;
  
  if (DAT_004731e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
  }
  reset_anim_base();
  add_array_to_anim_base(&DAT_00458a54,(int *)&DAT_00458988);
  disable_mem_images((longlong *)&DAT_0047710c,extraout_EDX,param_2);
  return (longlong *)0x0;
}


