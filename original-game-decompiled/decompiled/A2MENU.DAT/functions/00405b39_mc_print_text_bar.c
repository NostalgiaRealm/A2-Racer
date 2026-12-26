
/* ==== mc_print_text_bar @ 00405b39 ==== 
 * signature: undefined __watcall mc_print_text_bar(void)
 * body: 00405b39-00405c0d
 */

void __watcall mc_print_text_bar(void)

{
  int iVar1;
  int extraout_ECX;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 uVar2;
  byte bVar3;
  undefined1 auStack_110 [256];
  undefined1 *local_10;
  
  local_10 = &stack0x00000008;
  _vbprintf_();
  local_10 = (undefined1 *)0x0;
  hide_mouse();
  bVar3 = 2;
  iVar1 = mc_af_image(0x27,7);
  set_mem_image(0x79,iVar1,bVar3);
  uVar2 = 0x5a32ff;
  iVar1 = extraout_ECX;
  xvga_select_font((longlong *)0x3,extraout_EDX,0x5a32ff);
  xvga_set_font_colors(3,0);
  win_printwrapped(auStack_110,extraout_EDX_00,uVar2,iVar1);
  blt_scr_2_scr(0x79,0,0x10e,0xe2);
  show_mouse();
  return;
}


