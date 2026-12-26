
/* ==== menu_main @ 00404a74 ==== 
 * signature: undefined __watcall menu_main(void)
 * body: 00404a74-00404af0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall menu_main(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint extraout_EDX_03;
  undefined4 extraout_EDX_04;
  uint extraout_EDX_05;
  uint extraout_EDX_06;
  uint extraout_EDX_07;
  uint extraout_EDX_08;
  uint extraout_EDX_09;
  uint extraout_EDX_10;
  undefined4 extraout_EDX_11;
  uint extraout_EDX_12;
  uint uVar5;
  undefined4 extraout_EDX_13;
  uint extraout_EDX_14;
  uint extraout_EDX_15;
  undefined4 extraout_EDX_16;
  uint extraout_EDX_17;
  uint extraout_EDX_18;
  uint extraout_EDX_19;
  undefined4 extraout_EDX_20;
  uint extraout_EDX_21;
  undefined4 extraout_EDX_22;
  undefined4 in_EBX;
  
  iVar4 = 1;
  if ((ram0x00437222 >> 0x10 == 0) || (ram0x00437222 >> 0x10 == 3)) {
    in_EBX = 0x221;
    slot_check_index();
    snd_play_looping();
  }
  uVar1 = mm_open_screen(1);
  uVar5 = extraout_EDX;
LAB_00404c7a:
  if (iVar4 == 0) {
    snd_wait();
    mm_close_screen(1);
    snd_stop();
    FUN_0040455d();
    return;
  }
  uVar1 = handle_form(uVar1,uVar5);
  if (uVar1 < 5) {
    if (1 < uVar1) {
      if (uVar1 < 3) {
        uVar2 = snd_play();
        uVar2 = wait_form_key_released(uVar2,extraout_EDX_08);
        wait_enter_pressed(uVar2,extraout_EDX_09);
        iVar4 = 0;
        snd_wait();
        uVar1 = reset_infio();
        uVar5 = extraout_EDX_10;
      }
      else {
        if (uVar1 < 4) {
          snd_play();
          mm_close_screen(0);
          uVar2 = snd_wait();
          uVar2 = menu_bedien(uVar2);
          update_active_slot_bediening(uVar2,extraout_EDX_11);
        }
        else {
          snd_play();
          in_EBX = 0x287;
          mm_close_screen(0);
          snd_wait();
          slot_check_index();
          uVar2 = menu_opties(&DAT_00432fcc);
          update_active_slot_optie(uVar2,extraout_EDX_22);
        }
LAB_00404c73:
        uVar1 = mm_open_screen(0);
        uVar5 = extraout_EDX_12;
      }
      goto LAB_00404c7a;
    }
    if (uVar1 == 0) {
      uVar2 = snd_play();
      uVar2 = wait_form_key_released(uVar2,extraout_EDX_05);
      wait_enter_pressed(uVar2,extraout_EDX_06);
      snd_wait();
      snd_set_volume();
      play_help(&DAT_00432f74,1);
LAB_00404c1b:
      uVar1 = snd_set_volume();
      uVar5 = extraout_EDX_07;
      goto LAB_00404c7a;
    }
LAB_00404baf:
    snd_play();
    iVar4 = 0;
  }
  else {
    if (uVar1 < 6) {
      snd_play();
      mm_close_screen(0);
      puVar3 = (undefined8 *)snd_wait();
      mm_handle_tmp_hiscore(puVar3,extraout_EDX_13,in_EBX);
      goto LAB_00404c73;
    }
    uVar5 = extraout_EDX_21;
    if (uVar1 < 10000) {
      if (uVar1 < 7) {
        uVar2 = snd_play();
        uVar2 = wait_form_key_released(uVar2,extraout_EDX_14);
        wait_enter_pressed(uVar2,extraout_EDX_15);
        snd_wait();
        snd_set_volume();
        puVar3 = (undefined8 *)snd_play();
        puVar3 = req_vraag(puVar3,extraout_EDX_16,in_EBX);
        if (puVar3 != (undefined8 *)0x0) {
          snd_stop();
          mm_handle_opnieuw_spel();
        }
        snd_set_volume();
        snd_stop();
        uVar1 = activate_form();
        uVar5 = extraout_EDX_17;
      }
      else if (uVar1 == 7) {
        uVar2 = snd_play();
        uVar2 = wait_form_key_released(uVar2,extraout_EDX_18);
        wait_enter_pressed(uVar2,extraout_EDX_19);
        snd_wait();
        snd_set_volume();
        puVar3 = (undefined8 *)snd_play();
        puVar3 = req_vraag(puVar3,extraout_EDX_20,in_EBX);
        if (puVar3 == (undefined8 *)0x0) {
          snd_stop();
          activate_form();
          goto LAB_00404c1b;
        }
        snd_stop();
        snd_set_volume();
        uVar2 = mm_close_screen(0);
        menu_nieuwesplr(uVar2);
        goto LAB_00404c73;
      }
      goto LAB_00404c7a;
    }
    if (uVar1 < 0x2711) {
      focus_control();
      goto LAB_00404baf;
    }
    if (0x2711 < uVar1) {
      if (uVar1 == 0x2712) {
        puVar3 = (undefined8 *)snd_play();
        puVar3 = get_control_focus(puVar3,extraout_EDX_04,in_EBX);
        switch(puVar3) {
        case (undefined8 *)0x2:
          break;
        case (undefined8 *)0x3:
          break;
        case (undefined8 *)0x4:
          break;
        case (undefined8 *)0x5:
          break;
        case (undefined8 *)0x6:
          break;
        default:
        }
        uVar2 = focus_control();
        wait_cursor_down_pressed(uVar2,extraout_EDX_03);
        goto LAB_00404b02;
      }
      goto LAB_00404c7a;
    }
    puVar3 = (undefined8 *)snd_play();
    puVar3 = get_control_focus(puVar3,extraout_EDX_02,in_EBX);
    switch(puVar3) {
    default:
      break;
    case (undefined8 *)0x3:
      break;
    case (undefined8 *)0x4:
      break;
    case (undefined8 *)0x5:
      break;
    case (undefined8 *)0x6:
      break;
    case (undefined8 *)0x7:
    }
    uVar2 = focus_control();
    wait_cursor_up_pressed(uVar2,extraout_EDX_00);
  }
LAB_00404b02:
  uVar1 = snd_wait();
  uVar5 = extraout_EDX_01;
  goto LAB_00404c7a;
}


