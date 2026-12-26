
/* ==== free_ms_menu_cfg_anims @ 00409bfd ==== 
 * signature: undefined free_ms_menu_cfg_anims(void)
 * body: 00409bfd-00409c1a;00409c1e-00409c2c
 */

longlong __fastcall free_ms_menu_cfg_anims(undefined4 param_1,uint param_2)

{
  byte *in_EAX;
  undefined4 extraout_EDX;
  uint unaff_EBX;
  
  if (DAT_0043811c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_EAX);
  }
  reset_anim_base();
  add_array_to_anim_base(&DAT_0043549c,(int *)&DAT_00435414);
  disable_mem_images((longlong *)&DAT_00438798,extraout_EDX,unaff_EBX);
  return (ulonglong)param_2 << 0x20;
}


