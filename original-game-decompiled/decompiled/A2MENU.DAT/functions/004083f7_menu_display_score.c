
/* ==== menu_display_score @ 004083f7 ==== 
 * signature: undefined __watcall menu_display_score(undefined4 param_1, undefined4 param_2)
 * body: 004083f7-004083f7
 */

void __watcall menu_display_score(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_EDX;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0xffffffff;
  mds_get_current_display();
  uVar3 = mds_open_screen(uVar4,param_2);
  do {
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
    if (uVar2 == 0) {
      mds_close_screen();
      return;
    }
    iVar1 = handle_form((int)uVar3,uVar2);
    if (iVar1 == 0) {
code_r0x00408420:
      snd_play();
      snd_wait();
    }
    else if (iVar1 == 10000) {
      focus_control();
      goto code_r0x00408420;
    }
    uVar4 = make_bmp_screen_shot();
    uVar3 = CONCAT44(extraout_EDX,uVar4);
  } while( true );
}


