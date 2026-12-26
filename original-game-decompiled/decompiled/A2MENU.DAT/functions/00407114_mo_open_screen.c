
/* ==== mo_open_screen @ 00407114 ==== 
 * signature: undefined8 __watcall mo_open_screen(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00407114-00407146;0040714a-0040718a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00407147-00407149
 */

undefined8 * __watcall
mo_open_screen(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *__return_storage_ptr___00;
  byte *pbVar1;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  
  uVar2 = 0x1f;
  __return_storage_ptr___00 = (undefined8 *)load_pcx_file_2(2);
  pbVar1 = (byte *)use_mo_menu_cfg_anims(__return_storage_ptr___00,extraout_EDX,uVar2);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  hide_mouse();
  handle_wipe(2,3);
  show_mouse();
  mc_display_tableau();
  mc_display_snd_setting();
  mo_animate_buttons();
  mc_active_form();
  focus_control();
  return (undefined8 *)0x1;
}


