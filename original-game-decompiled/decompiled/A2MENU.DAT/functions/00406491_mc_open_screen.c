
/* ==== mc_open_screen @ 00406491 ==== 
 * signature: undefined8 __watcall mc_open_screen(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00406491-004064c3;004064c7-00406526
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004064c4-004064c6
 */

undefined8 * __watcall
mc_open_screen(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *__return_storage_ptr___00;
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  
  uVar2 = 0x1f;
  __return_storage_ptr___00 = (undefined8 *)load_pcx_file_2(2);
  pbVar1 = (byte *)use_mc_menu_cfg_anims(__return_storage_ptr___00,extraout_EDX,uVar2);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  reset_anim_base();
  hide_mouse();
  uVar2 = handle_wipe(2,3);
  do_back_screen_update(uVar2,extraout_EDX_00);
  show_mouse();
  load_ckey();
  mc_display_controls();
  mc_animate_buttons();
  activate_form();
  focus_control();
  return (undefined8 *)0x1;
}


