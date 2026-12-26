
/* ==== FUN_00431ded @ 00431ded ==== 
 * signature: undefined __watcall FUN_00431ded(undefined4 param_1, undefined4 param_2)
 * body: 00431ded-00431e20
 */

void __watcall FUN_00431ded(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  HWND pHVar2;
  undefined4 in_EBX;
  undefined8 *puVar3;
  
  puVar1 = get_control_index(param_1,param_2,in_EBX);
  do {
    puVar3 = DAT_00481020;
    if (puVar1 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)((int)puVar1 + -1);
    }
    pHVar2 = SetFocus(*(HWND *)(DAT_00481024 + 0x18 + (int)puVar3 * 0x1c));
    puVar1 = puVar3;
  } while (pHVar2 == (HWND)0x0);
  return;
}


