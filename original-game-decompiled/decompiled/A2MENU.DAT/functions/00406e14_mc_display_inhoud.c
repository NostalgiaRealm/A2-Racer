
/* ==== mc_display_inhoud @ 00406e14 ==== 
 * signature: undefined __watcall mc_display_inhoud(void)
 * body: 00406e14-00406eaf
 */

void __watcall mc_display_inhoud(void)

{
  hide_mouse();
  blt_scr_2_scr(0x96,1,600,0x19a);
  mc_display_geluid();
  if (DAT_00437224._2_2_ == 0) {
    mc_display_dashbord();
    mc_display_horizon();
  }
  else if (DAT_00437224._2_2_ < 2) {
    mc_display_detail();
  }
  else if (DAT_00437224._2_2_ == 2) {
    mc_display_horizon();
    mc_display_detail();
    mc_display_dashbord();
  }
  blt_scr_2_scr(0x96,0,600,0x19a);
  show_mouse();
  return;
}


