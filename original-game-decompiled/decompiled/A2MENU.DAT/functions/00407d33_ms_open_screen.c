
/* ==== ms_open_screen @ 00407d33 ==== 
 * signature: undefined __watcall ms_open_screen(void)
 * body: 00407d33-00407d68;00407d6c-00407dba
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00407d69-00407d6b 00407dbb-00407dc1 00407d69-00407d6b
 */

void __watcall ms_open_screen(void)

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
  pbVar1 = (byte *)use_ms_menu_cfg_anims(__return_storage_ptr__,extraout_EDX,uVar2);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  hide_mouse();
  pbVar1 = (byte *)0x258;
  handle_wipe(2,3);
  show_mouse();
  load_pcx_file(s_Score_pcx_004284fb,0x1f);
  ms_display_score(in_EAX,extraout_EDX_00);
  activate_form();
  uVar2 = focus_control();
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar2,extraout_EDX_01,pbVar1);
}


