
/* ==== mdt_display_score @ 004091ad ==== 
 * signature: undefined __watcall mdt_display_score(undefined4 param_1, uint param_2)
 * body: 004091ad-00409242
 */

void __watcall mdt_display_score(undefined8 *param_1,uint param_2)

{
  uint in_EBX;
  
  xvga_select_font((longlong *)0x2,param_2,in_EBX);
  blt_scr_2_scr(0x9b,1,0x270,0x195);
  mdt_display_stand(param_1,2,2);
  mdt_display_stand(param_1,1,1);
  mdt_display_stand(param_1,0,0);
  hide_mouse();
  blt_scr_2_scr(0x9b,0,0x270,0x195);
  show_mouse();
  return;
}


