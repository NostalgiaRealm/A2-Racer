
/* ==== mdc_display_score @ 004096a8 ==== 
 * signature: undefined __watcall mdc_display_score(undefined4 param_1, undefined4 param_2)
 * body: 004096a8-00409738
 */

void __watcall mdc_display_score(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  uint in_EBX;
  
  mdc_create_huidige_stand(param_1,param_2);
  xvga_select_font((longlong *)0x2,extraout_EDX,in_EBX);
  blt_scr_2_scr(0x9b,1,0x270,0x195);
  mdc_display_huidige_stand((undefined8 *)0x2,2,1);
  mdc_display_huidige_stand((undefined8 *)0x1,1,1);
  mdc_display_huidige_stand((undefined8 *)0x0,0,0);
  hide_mouse();
  blt_scr_2_scr(0x9b,0,0x270,0x195);
  show_mouse();
  return;
}


