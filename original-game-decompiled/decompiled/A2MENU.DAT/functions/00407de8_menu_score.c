
/* ==== menu_score @ 00407de8 ==== 
 * signature: longlong __watcall menu_score(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00407de8-00407ecd
 */

longlong * __watcall menu_score(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  uint extraout_EDX_05;
  uint extraout_EDX_06;
  
  bVar1 = true;
  iVar2 = ms_get_current_display();
  uVar3 = ms_open_screen();
  uVar5 = extraout_EDX;
  do {
    if (!bVar1) {
      ms_close_screen(uVar3,uVar5);
      return (longlong *)0x0;
    }
    uVar5 = handle_form(uVar3,uVar5);
    if (uVar5 == 0) {
LAB_00407e29:
      snd_play();
      bVar1 = false;
LAB_00407e68:
      snd_wait();
    }
    else if (uVar5 < 2) {
      if (iVar2 != -1) {
        iVar2 = -1;
        uVar3 = snd_play();
        uVar3 = wait_form_key_released(uVar3,extraout_EDX_00);
        wait_enter_pressed(uVar3,extraout_EDX_01);
        uVar5 = extraout_EDX_02;
LAB_00407e61:
        ms_display_score(iVar2,uVar5);
        goto LAB_00407e68;
      }
    }
    else if (uVar5 < 8) {
      iVar4 = ms_get_current_display();
      if (iVar2 != iVar4) {
        uVar3 = snd_play();
        uVar3 = wait_form_key_released(uVar3,extraout_EDX_03);
        wait_enter_pressed(uVar3,extraout_EDX_04);
        iVar2 = ms_get_current_display();
        uVar5 = extraout_EDX_05;
        goto LAB_00407e61;
      }
    }
    else if (uVar5 == 10000) {
      focus_control();
      goto LAB_00407e29;
    }
    uVar3 = make_bmp_screen_shot();
    uVar5 = extraout_EDX_06;
  } while( true );
}


