
/* ==== init_controls @ 004105c4 ==== 
 * signature: undefined __watcall init_controls(void)
 * body: 004105c4-004106d1
 */

void __watcall init_controls(void)

{
  clear_control_list();
  add_control_to_list(0,create_edit_box,draw_help_editbox,0,EditWindowProc);
  add_control_to_list(0,create_edit_box,draw_help_editbox,0,EditWindowProc);
  add_control_to_list(check_button_hotkey,create_button,draw_help_button,draw_focus_anim_button,
                      ButtonWindowProc);
  add_control_to_list(check_togglebutton_hotkey,create_togglebutton,draw_help_togglebutton,0,
                      ToggleButtonWindowProc);
  add_control_to_list(check_areabutton_hotkey,create_areabutton,draw_help_areabutton,0,
                      AreaButtonWindowProc);
  add_control_to_list(check_animbutton_hotkey,create_animbutton,draw_help_animbutton,0,
                      AnimButtonWindowProc);
  add_control_to_list(check_radiobutton_hotkey,create_radiobutton,draw_help_radiobutton,0,
                      RadioButtonWindowProc);
  init_edit_box();
  return;
}


