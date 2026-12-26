
/* ==== init_controls @ 00439c1c ==== 
 * signature: undefined __watcall init_controls(void)
 * body: 00439c1c-00439d29
 */

void __watcall init_controls(void)

{
  clear_control_list();
  FUN_00439d41(0,0x43cafe,destroy_edit_box,0,FUN_0043ca71);
  FUN_00439d41(3,0x43cafe,destroy_edit_box,0,FUN_0043ca71);
  FUN_00439d41(1,0x43d012,destroy_button,FUN_0043cf30,draw_help_button);
  FUN_00439d41(2,0x43d54e,destroy_togglebutton,FUN_0043d42c,draw_help_togglebutton);
  FUN_00439d41(4,0x43d942,destroy_areabutton,check_areabutton_hotkey,FUN_0043daa6);
  FUN_00439d41(5,0x43dc6a,FUN_0043dc3e,check_animbutton_hotkey,FUN_0043de40);
  FUN_00439d41(6,0x43e2d6,FUN_0043e2aa,FUN_0043e294,draw_help_radiobutton);
  init_edit_box();
  return;
}


