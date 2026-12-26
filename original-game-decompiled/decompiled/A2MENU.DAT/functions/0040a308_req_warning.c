
/* ==== req_warning @ 0040a308 ==== 
 * signature: undefined8 __watcall req_warning(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040a308-0040a3a2
 */

undefined8 * __watcall
req_warning(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  uint extraout_EDX_05;
  int iVar5;
  undefined1 auStack_118 [256];
  undefined1 *local_18;
  uint uVar4;
  
  iVar5 = 1;
  local_18 = &stack0x00000008;
  _vbprintf_();
  local_18 = (undefined1 *)0x0;
  uVar1 = reqw_open(auStack_118,extraout_EDX);
  iVar3 = 0;
  uVar4 = extraout_EDX_00;
  do {
    if (iVar5 == 0) {
      reqw_close(uVar1,uVar4);
      return (undefined8 *)0x1;
    }
    iVar2 = handle_form(uVar1,uVar4);
    uVar1 = 0;
    uVar4 = extraout_EDX_04;
    if (iVar2 == 0) {
LAB_0040a35f:
      uVar1 = wait_escape_pressed(uVar1,uVar4);
      uVar1 = wait_form_key_released(uVar1,extraout_EDX_02);
      wait_enter_pressed(uVar1,extraout_EDX_03);
      iVar5 = iVar3;
    }
    else if (iVar2 == 10000) {
      uVar1 = focus_control();
      uVar4 = extraout_EDX_01;
      goto LAB_0040a35f;
    }
    uVar1 = make_bmp_screen_shot();
    uVar4 = extraout_EDX_05;
  } while( true );
}


