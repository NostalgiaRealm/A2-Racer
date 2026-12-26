
/* ==== ms_display_score @ 00407b7b ==== 
 * signature: undefined __watcall ms_display_score(undefined4 param_1, uint param_2)
 * body: 00407b7b-00407d32
 */

void __watcall ms_display_score(int param_1,uint param_2)

{
  int iVar1;
  uint in_EBX;
  int unaff_EBP;
  int unaff_EDI;
  byte bVar2;
  
  xvga_select_font((longlong *)0x2,param_2,in_EBX);
  blt_scr_2_scr(0xb1,1,0x25c,0x197);
  if (-2 < param_1) {
    if (param_1 < 0) {
      ms_print_hiscore((undefined8 *)s_Jeroen_00432194,2,2);
      unaff_EDI = 6;
      ms_print_hiscore((undefined8 *)s_Jeroen_00432194,1,1);
      unaff_EBP = 0;
      ms_print_hiscore((undefined8 *)s_Jeroen_00432194,0,0);
    }
    else if (param_1 < 6) {
      iVar1 = check_score_level();
      ms_print_score((undefined8 *)(s_Arnoud_0043234c + iVar1 * 0x1b8),2,2);
      iVar1 = check_score_level();
      ms_print_score((undefined8 *)(s_Arnoud_0043234c + iVar1 * 0x1b8),1,1);
      iVar1 = check_score_level();
      unaff_EBP = 1;
      ms_print_score((undefined8 *)(s_Arnoud_0043234c + iVar1 * 0x1b8),0,0);
      unaff_EDI = param_1;
    }
  }
  hide_mouse();
  bVar2 = 2;
  iVar1 = ms_af_image(0x50,unaff_EDI);
  set_mem_image(0x70,iVar1,bVar2);
  bVar2 = 2;
  iVar1 = ms_af_image(0x51,unaff_EBP);
  set_mem_image(0x99,iVar1,bVar2);
  blt_scr_2_scr(0xb1,0,0x25c,0x197);
  show_mouse();
  return;
}


