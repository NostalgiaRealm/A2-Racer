
/* ==== menu_display_classe @ 00409842 ==== 
 * signature: undefined __watcall menu_display_classe(void)
 * body: 00409842-0040989d
 */

void __watcall menu_display_classe(void)

{
  undefined4 uVar1;
  int iVar2;
  uint extraout_EDX;
  uint uVar3;
  uint extraout_EDX_00;
  
  uVar1 = mdc_open_screen();
  uVar3 = extraout_EDX;
  do {
    if (uVar3 == 0) {
      mdc_close_screen(uVar1,0);
      return;
    }
    iVar2 = handle_form(uVar1,uVar3);
    if (iVar2 == 0) {
LAB_00409866:
      snd_play();
      snd_wait();
    }
    else if (iVar2 == 10000) {
      focus_control();
      goto LAB_00409866;
    }
    uVar1 = make_bmp_screen_shot();
    uVar3 = extraout_EDX_00;
  } while( true );
}


