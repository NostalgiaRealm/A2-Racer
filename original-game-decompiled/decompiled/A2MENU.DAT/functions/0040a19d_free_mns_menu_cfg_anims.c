
/* ==== free_mns_menu_cfg_anims @ 0040a19d ==== 
 * signature: longlong __watcall free_mns_menu_cfg_anims(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040a19d-0040a1ba;0040a1be-0040a1cc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040a1bb-0040a1bd
 */

longlong * __watcall
free_mns_menu_cfg_anims(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined4 extraout_EDX;
  
  if (DAT_0043811c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  reset_anim_base();
  add_array_to_anim_base(&DAT_0043549c,(int *)&DAT_00435484);
  disable_mem_images((longlong *)&DAT_00438798,extraout_EDX,param_2);
  return (longlong *)0x0;
}


