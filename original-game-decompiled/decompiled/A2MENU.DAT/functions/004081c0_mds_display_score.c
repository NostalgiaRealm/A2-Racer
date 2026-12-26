
/* ==== mds_display_score @ 004081c0 ==== 
 * signature: undefined mds_display_score(void)
 * body: 004081c0-004081c0
 */

void __fastcall mds_display_score(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  uint unaff_EBX;
  
  xvga_select_font((longlong *)0x2,param_2,unaff_EBX);
  blt_scr_2_scr(0x9b,1,0x270,0x195);
  if (-2 < in_EAX) {
    if (in_EAX < 0) {
      mds_print_hiscore();
      mds_print_hiscore();
      mds_print_hiscore();
    }
    else if (in_EAX < 6) {
      check_score_level();
      mds_print_score();
      check_score_level();
      mds_print_score();
      check_score_level();
      mds_print_score();
    }
  }
  hide_mouse();
  blt_scr_2_scr(0x9b,0,0x270,0x195);
  show_mouse();
  return;
}


