
/* ==== req_input @ 0040a85e ==== 
 * signature: undefined8 __watcall req_input(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040a85e-0040a993;0040a99d-0040aa07
 */

undefined8 * __watcall
req_input(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,
         undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *__return_storage_ptr___00;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  uint extraout_EDX_05;
  uint extraout_EDX_06;
  uint extraout_EDX_07;
  uint extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 in_stack_00000004;
  byte *in_stack_00000008;
  uint in_stack_0000000c;
  undefined1 auStack_124 [256];
  undefined1 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_24 = &stack0x00000010;
  local_1c = 0;
  local_20 = 0xffffffff;
  bVar1 = true;
  _vbprintf_();
  local_24 = (undefined1 *)0x0;
  uVar2 = reqi_open(auStack_124,extraout_EDX);
  __return_storage_ptr___00 = (longlong *)0xd;
  uVar3 = extraout_EDX_00;
  do {
    if (!bVar1) {
      reqi_close(uVar2,local_1c);
      return (undefined8 *)(uint)(extraout_EDX_01 == 0);
    }
    uVar3 = handle_form(uVar2,uVar3);
    if (uVar3 == 0) {
      uVar2 = snd_play();
      uVar2 = wait_escape_pressed(uVar2,extraout_EDX_06);
      uVar2 = wait_form_key_released(uVar2,extraout_EDX_07);
      wait_enter_pressed(uVar2,extraout_EDX_08);
      get_edit_box_text(2,in_stack_00000004);
      uVar2 = reqi_wait_snd(&local_20);
                    /* WARNING: Subroutine does not return */
      debugmsg(uVar2,extraout_EDX_09,in_stack_00000008);
    }
    if (uVar3 < 2) {
LAB_0040a903:
      uVar2 = snd_play();
      uVar2 = wait_escape_pressed(uVar2,extraout_EDX_02);
      uVar2 = wait_form_key_released(uVar2,extraout_EDX_03);
      wait_enter_pressed(uVar2,extraout_EDX_04);
      local_1c = 1;
      bVar1 = false;
      reqi_wait_snd(&local_20);
    }
    else {
      if (uVar3 == 10000) {
        focus_control();
        goto LAB_0040a903;
      }
      plVar4 = keyispressed(__return_storage_ptr___00,extraout_EDX_10,in_stack_0000000c);
      if (plVar4 != (longlong *)0x0) {
        focus_control();
        snd_play();
        uVar2 = get_edit_box_text(2,in_stack_00000004);
                    /* WARNING: Subroutine does not return */
        debugmsg(uVar2,extraout_EDX_11,in_stack_00000008);
      }
    }
    uVar2 = make_bmp_screen_shot();
    uVar3 = extraout_EDX_05;
  } while( true );
}


