
/* ==== mst_handle_intro @ 00405429 ==== 
 * signature: undefined __watcall mst_handle_intro(undefined4 param_1)
 * body: 00405429-004054d8
 */

void __watcall mst_handle_intro(int param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  undefined4 extraout_EDX;
  undefined4 uVar3;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  uint uVar4;
  undefined4 local_c;
  
  if (param_1 != 0) {
    load_pcx_file_2(2);
    mouse_off();
    uVar4 = 600;
    clear_screen();
    handle_wipe(2,3);
    snd_play();
    uVar3 = extraout_EDX;
    while( true ) {
      puVar1 = sound_buffer_busy(local_c,uVar3,uVar4);
      if (puVar1 == (undefined8 *)0x0) break;
      plVar2 = keyispressed((longlong *)0x20,extraout_EDX_00,uVar4);
      if (plVar2 != (longlong *)0x0) break;
      plVar2 = keyispressed((longlong *)0x1b,extraout_EDX_01,uVar4);
      if (plVar2 != (longlong *)0x0) break;
      handle_win_msg((undefined8 *)0x0,extraout_EDX_02,uVar4);
      uVar3 = extraout_EDX_03;
    }
    snd_stop();
    clear_screen();
    handle_wipe(2,3);
    mouse_on();
  }
  return;
}


