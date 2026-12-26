
/* ==== req_vraag @ 0040a571 ==== 
 * signature: undefined8 __watcall req_vraag(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040a571-0040a654
 */

undefined8 * __watcall
req_vraag(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  undefined1 auStack_11c [256];
  undefined1 *local_1c;
  undefined4 local_18;
  
  bVar1 = true;
  local_1c = &stack0x00000008;
  local_18 = 0xffffffff;
  bVar2 = false;
  _vbprintf_();
  local_1c = (undefined1 *)0x0;
  uVar3 = reqv_open(auStack_11c,extraout_EDX);
  uVar4 = extraout_EDX_00;
  do {
    if (!bVar1) {
      reqv_close(uVar3,uVar4);
      return (undefined8 *)(uint)!bVar2;
    }
    uVar4 = handle_form(uVar3,uVar4);
    if (uVar4 == 0) {
LAB_0040a5e9:
      uVar3 = snd_play();
      uVar3 = wait_escape_pressed(uVar3,extraout_EDX_01);
      uVar3 = wait_form_key_released(uVar3,extraout_EDX_02);
      wait_enter_pressed(uVar3,extraout_EDX_03);
      bVar1 = false;
      reqv_wait_snd(&local_18);
    }
    else {
      if (uVar4 < 2) {
LAB_0040a5d8:
        bVar2 = true;
        goto LAB_0040a5e9;
      }
      if (uVar4 == 10000) {
        focus_control();
        goto LAB_0040a5d8;
      }
    }
    uVar3 = make_bmp_screen_shot();
    uVar4 = extraout_EDX_04;
  } while( true );
}


