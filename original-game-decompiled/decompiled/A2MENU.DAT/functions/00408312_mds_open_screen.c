
/* ==== mds_open_screen @ 00408312 ==== 
 * signature: undefined mds_open_screen(void)
 * body: 00408312-00408312
 */

void mds_open_screen(void)

{
  undefined8 *__return_storage_ptr__;
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  uVar2 = 0x1f;
  __return_storage_ptr__ = (undefined8 *)load_pcx_file_2(2);
  pbVar1 = (byte *)use_mds_menu_cfg_anims(__return_storage_ptr__,extraout_EDX,uVar2);
  if (pbVar1 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(pbVar1);
  }
  hide_mouse();
  pbVar1 = (byte *)0x258;
  clear_screen();
  handle_wipe(2,3);
  show_mouse();
  mds_display_score();
  activate_form();
  uVar2 = focus_control();
                    /* WARNING: Subroutine does not return */
  debugmsg(uVar2,extraout_EDX_00,pbVar1);
}


