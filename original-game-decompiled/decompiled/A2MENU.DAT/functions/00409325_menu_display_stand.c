
/* ==== menu_display_stand @ 00409325 ==== 
 * signature: undefined __watcall menu_display_stand(void)
 * body: 00409325-00409381
 */

void __watcall menu_display_stand(void)

{
  undefined4 uVar1;
  int iVar2;
  uint extraout_EDX;
  uint uVar3;
  uint extraout_EDX_00;
  
  uVar1 = mdt_open_screen();
  uVar3 = extraout_EDX;
  do {
    if (uVar3 == 0) {
      mdt_close_screen(uVar1,0);
      return;
    }
    iVar2 = handle_form(uVar1,uVar3);
    if (iVar2 == 0) {
LAB_00409349:
      snd_play();
      snd_wait();
    }
    else if (iVar2 == 10000) {
      focus_control();
      goto LAB_00409349;
    }
    uVar1 = make_bmp_screen_shot();
    uVar3 = extraout_EDX_00;
  } while( true );
}


