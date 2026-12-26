
/* ==== mdt_open_screen @ 00409243 ==== 
 * signature: undefined __watcall mdt_open_screen(void)
 * body: 00409243-00409286;0040928a-004092d9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00409287-00409289
 */

void __watcall mdt_open_screen(void)

{
  undefined4 in_EAX;
  undefined8 *__return_storage_ptr__;
  byte *pbVar1;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar2;
  
  uVar2 = 0x1f;
  __return_storage_ptr__ = (undefined8 *)load_pcx_file_2(2);
  pbVar1 = (byte *)use_mdt_menu_cfg_anims(__return_storage_ptr__,extraout_EDX,uVar2);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  hide_mouse();
  pbVar1 = (byte *)0x258;
  clear_screen();
  handle_wipe(2,3);
  show_mouse();
  mdt_display_score(in_EAX,extraout_EDX_00);
  activate_form();
  uVar2 = focus_control();
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar2,extraout_EDX_01,pbVar1);
}


