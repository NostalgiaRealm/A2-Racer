
/* ==== mdc_open_screen @ 00409739 ==== 
 * signature: undefined __watcall mdc_open_screen(void)
 * body: 00409739-004097a6;004097aa-004097f6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004097a7-004097a9
 */

void __watcall mdc_open_screen(void)

{
  undefined8 *__return_storage_ptr__;
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  slot_check_index();
  uVar2 = 0x1f;
  __return_storage_ptr__ = (undefined8 *)load_pcx_file_2(2);
  pbVar1 = (byte *)use_mdc_menu_cfg_anims(__return_storage_ptr__,extraout_EDX,uVar2);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  hide_mouse();
  pbVar1 = (byte *)0x258;
  clear_screen();
  handle_wipe(2,3);
  uVar2 = show_mouse();
  mdc_display_score(uVar2,extraout_EDX_00);
  activate_form();
  uVar2 = focus_control();
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar2,extraout_EDX_01,pbVar1);
}


