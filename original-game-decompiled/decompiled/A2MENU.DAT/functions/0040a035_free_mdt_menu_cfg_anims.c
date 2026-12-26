
/* ==== free_mdt_menu_cfg_anims @ 0040a035 ==== 
 * signature: longlong __watcall free_mdt_menu_cfg_anims(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040a035-0040a035
 */

longlong * __watcall
free_mdt_menu_cfg_anims(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined4 extraout_EDX;
  
  if (DAT_0043811c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  reset_anim_base();
  add_array_to_anim_base(&DAT_0043549c,(int *)&DAT_00435474);
  disable_mem_images((longlong *)&DAT_00438798,extraout_EDX,param_2);
  return (longlong *)0x0;
}


