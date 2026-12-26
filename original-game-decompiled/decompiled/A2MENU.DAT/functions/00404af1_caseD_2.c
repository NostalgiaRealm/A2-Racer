
/* ==== switchD_00404b48::caseD_2 @ 00404af1 ==== 
 * signature: undefined __watcall caseD_2(void)
 * body: 00404af1-00404f0f
 */

void __watcall switchD_00404b48::caseD_2(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int in_ECX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  undefined4 extraout_EDX_01;
  uint extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint extraout_EDX_04;
  uint extraout_EDX_05;
  uint extraout_EDX_06;
  uint extraout_EDX_07;
  uint extraout_EDX_08;
  uint extraout_EDX_09;
  undefined4 extraout_EDX_10;
  uint extraout_EDX_11;
  uint uVar4;
  undefined4 extraout_EDX_12;
  uint extraout_EDX_13;
  uint extraout_EDX_14;
  undefined4 extraout_EDX_15;
  uint extraout_EDX_16;
  uint extraout_EDX_17;
  uint extraout_EDX_18;
  undefined4 extraout_EDX_19;
  uint extraout_EDX_20;
  undefined4 extraout_EDX_21;
  undefined4 in_EBX;
  undefined4 unaff_EBP;
  int unaff_EDI;
  
code_r0x00404af1:
LAB_00404af6:
  uVar1 = focus_control();
  wait_cursor_up_pressed(uVar1,extraout_EDX);
LAB_00404b02:
  do {
    uVar2 = snd_wait();
    uVar4 = extraout_EDX_00;
LAB_00404c7a:
    do {
      while( true ) {
        if (in_ECX == 0) {
          snd_wait();
          mm_close_screen(1);
          snd_stop();
          FUN_0040455d();
          return;
        }
        uVar2 = handle_form(uVar2,uVar4);
        if (4 < uVar2) break;
        if (uVar2 < 2) {
          if (uVar2 != 0) {
LAB_00404baf:
            snd_play();
            in_ECX = unaff_EDI;
            goto LAB_00404b02;
          }
          uVar1 = snd_play();
          uVar1 = wait_form_key_released(uVar1,extraout_EDX_04);
          wait_enter_pressed(uVar1,extraout_EDX_05);
          snd_wait();
          snd_set_volume();
          play_help(&DAT_00432f74,1);
LAB_00404c1b:
          uVar2 = snd_set_volume();
          uVar4 = extraout_EDX_06;
        }
        else if (uVar2 < 3) {
          uVar1 = snd_play();
          uVar1 = wait_form_key_released(uVar1,extraout_EDX_07);
          wait_enter_pressed(uVar1,extraout_EDX_08);
          in_ECX = unaff_EDI;
          snd_wait();
          uVar2 = reset_infio();
          uVar4 = extraout_EDX_09;
        }
        else {
          if (uVar2 < 4) {
            snd_play();
            mm_close_screen(unaff_EDI);
            uVar1 = snd_wait();
            uVar1 = menu_bedien(uVar1);
            update_active_slot_bediening(uVar1,extraout_EDX_10);
          }
          else {
            snd_play();
            in_EBX = 0x287;
            mm_close_screen(unaff_EDI);
            snd_wait();
            slot_check_index();
            uVar1 = menu_opties(unaff_EBP);
            update_active_slot_optie(uVar1,extraout_EDX_21);
          }
LAB_00404c73:
          uVar2 = mm_open_screen(unaff_EDI);
          uVar4 = extraout_EDX_11;
        }
      }
      if (uVar2 < 6) {
        snd_play();
        mm_close_screen(unaff_EDI);
        puVar3 = (undefined8 *)snd_wait();
        mm_handle_tmp_hiscore(puVar3,extraout_EDX_12,in_EBX);
        goto LAB_00404c73;
      }
      uVar4 = extraout_EDX_20;
      if (uVar2 < 10000) {
        if (uVar2 < 7) {
          uVar1 = snd_play();
          uVar1 = wait_form_key_released(uVar1,extraout_EDX_13);
          wait_enter_pressed(uVar1,extraout_EDX_14);
          snd_wait();
          snd_set_volume();
          puVar3 = (undefined8 *)snd_play();
          puVar3 = req_vraag(puVar3,extraout_EDX_15,in_EBX);
          if (puVar3 != (undefined8 *)0x0) {
            snd_stop();
            mm_handle_opnieuw_spel();
          }
          snd_set_volume();
          snd_stop();
          uVar2 = activate_form();
          uVar4 = extraout_EDX_16;
        }
        else if (uVar2 == 7) {
          uVar1 = snd_play();
          uVar1 = wait_form_key_released(uVar1,extraout_EDX_17);
          wait_enter_pressed(uVar1,extraout_EDX_18);
          snd_wait();
          snd_set_volume();
          puVar3 = (undefined8 *)snd_play();
          puVar3 = req_vraag(puVar3,extraout_EDX_19,in_EBX);
          if (puVar3 == (undefined8 *)0x0) {
            snd_stop();
            activate_form();
            goto LAB_00404c1b;
          }
          snd_stop();
          snd_set_volume();
          uVar1 = mm_close_screen(unaff_EDI);
          menu_nieuwesplr(uVar1);
          goto LAB_00404c73;
        }
        goto LAB_00404c7a;
      }
      if (uVar2 < 0x2711) {
        focus_control();
        goto LAB_00404baf;
      }
      if (uVar2 < 0x2712) {
        puVar3 = (undefined8 *)snd_play();
        puVar3 = get_control_focus(puVar3,extraout_EDX_01,in_EBX);
        switch(puVar3) {
        default:
          goto code_r0x00404af1;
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
        goto LAB_00404af6;
      }
    } while (uVar2 != 0x2712);
    puVar3 = (undefined8 *)snd_play();
    puVar3 = get_control_focus(puVar3,extraout_EDX_03,in_EBX);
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
    uVar1 = focus_control();
    wait_cursor_down_pressed(uVar1,extraout_EDX_02);
  } while( true );
}


