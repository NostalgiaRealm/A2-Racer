
/* ==== set_next_control_focus @ 00417387 ==== 
 * signature: undefined __watcall set_next_control_focus(undefined4 param_1, undefined4 param_2)
 * body: 00417387-004173bc
 */

void __watcall set_next_control_focus(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  HWND pHVar2;
  undefined4 in_EBX;
  
  puVar1 = get_control_index(param_1,param_2,in_EBX);
  do {
    if (puVar1 == DAT_004423e8) {
      puVar1 = (undefined8 *)((uint)puVar1 ^ (uint)DAT_004423e8);
    }
    else {
      puVar1 = (undefined8 *)((int)puVar1 + 1);
    }
    pHVar2 = SetFocus(*(HWND *)(DAT_004423ec + 0x18 + (int)puVar1 * 0x1c));
  } while (pHVar2 == (HWND)0x0);
  return;
}


