
/* ==== FUN_00409065 @ 00409065 ==== 
 * signature: longlong __watcall FUN_00409065(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00409065-00409082;00409086-00409094
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00409083-00409085
 */

longlong * __watcall FUN_00409065(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  byte *in_ECX;
  undefined4 extraout_EDX;
  
  if (DAT_004731e0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
  }
  reset_anim_base();
  add_array_to_anim_base(&DAT_00458a54,(int *)&DAT_004589d4);
  disable_mem_images((longlong *)&DAT_0047710c,extraout_EDX,param_2);
  return (longlong *)0x0;
}


