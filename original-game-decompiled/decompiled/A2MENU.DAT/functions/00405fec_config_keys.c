
/* ==== config_keys @ 00405fec ==== 
 * signature: undefined8 __watcall config_keys(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00405fec-004061fa
 */

undefined8 * __watcall
config_keys(undefined8 *__return_storage_ptr__,undefined4 param_1,longlong *param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar5;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  
  mc_animate_open_textbox();
  iVar4 = 0;
  snd_set_volume();
  clear_all_ckey();
  do {
    if (3 < iVar4) {
      snd_play();
      mc_print_text_bar();
      snd_wait();
      mc_animate_close_textbox();
      snd_set_volume();
      return (undefined8 *)0x1;
    }
    print_keys();
    puVar3 = (undefined8 *)snd_play();
    uVar5 = extraout_EDX_02;
    while( true ) {
      do {
        handle_win_msg(puVar3,uVar5,param_2);
        puVar3 = (undefined8 *)mc_print_text_bar();
        plVar1 = mb_read_key(puVar3,extraout_EDX,(uint)param_2);
        if (plVar1 == (longlong *)0x1b) {
          snd_stop();
          snd_play();
          load_ckey();
          print_keys();
          mc_animate_close_textbox();
          snd_wait();
          snd_set_volume();
          return (undefined8 *)0x0;
        }
        param_2 = plVar1;
        puVar3 = (undefined8 *)snd_play();
        uVar5 = extraout_EDX_00;
      } while ((int)param_2 < 0);
      ckey_defined(param_2,extraout_EDX_00,param_2);
      puVar3 = ckey_new_define(param_2,extraout_EDX_01,param_2);
      if ((int)puVar3 < 0) break;
      clear_keys();
      snd_play();
      plVar1 = scan_2_ckey(param_2,extraout_EDX_03,(uint)param_2);
      req_warning(plVar1,(&PTR_DAT_004335f4)[(int)plVar1 * 2],param_2);
      snd_stop();
      puVar3 = (undefined8 *)print_keys();
      uVar5 = extraout_EDX_04;
    }
    if ((iVar4 < 0) || (iVar2 = iVar4, 3 < iVar4)) {
      iVar2 = 0;
    }
    iVar4 = iVar4 + 1;
    (&DAT_0043375c)[iVar2 * 6] = plVar1;
    print_keys();
  } while( true );
}


