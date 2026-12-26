
/* ==== set_previous_control_focus @ 004173bd ==== 
 * signature: undefined __watcall set_previous_control_focus(undefined4 param_1, undefined4 param_2)
 * body: 004173bd-004173f0
 */

void __watcall set_previous_control_focus(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  HWND pHVar2;
  undefined4 in_EBX;
  undefined8 *puVar3;
  
  puVar1 = get_control_index(param_1,param_2,in_EBX);
  do {
    puVar3 = DAT_004423e8;
    if (puVar1 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)((int)puVar1 + -1);
    }
    pHVar2 = SetFocus(*(HWND *)(DAT_004423ec + 0x18 + (int)puVar3 * 0x1c));
    puVar1 = puVar3;
  } while (pHVar2 == (HWND)0x0);
  return;
}


