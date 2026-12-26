
/* ==== free_mc_menu_cfg_anims @ 00409a95 ==== 
 * signature: longlong __watcall free_mc_menu_cfg_anims(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00409a95-00409ab2;00409ab6-00409ac4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00409ab3-00409ab5
 */

longlong * __watcall
free_mc_menu_cfg_anims(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined4 extraout_EDX;
  
  if (DAT_0043811c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  reset_anim_base();
  add_array_to_anim_base(&DAT_0043549c,(int *)&DAT_0043537c);
  disable_mem_images((longlong *)&DAT_00438798,extraout_EDX,param_2);
  return (longlong *)0x0;
}


