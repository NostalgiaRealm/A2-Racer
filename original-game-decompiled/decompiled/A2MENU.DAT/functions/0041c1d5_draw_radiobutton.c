
/* ==== draw_radiobutton @ 0041c1d5 ==== 
 * signature: undefined __watcall draw_radiobutton(undefined4 param_1, undefined4 param_2)
 * body: 0041c1d5-0041c22e;0041c232-0041c259;0041c297-0041c2a2;0041c2dc-0041c2e7;0041c2f5-0041c302
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041c22f-0041c231 00417797-004177c6 004177ca-0041782f 00417833-00417875 0041c0d8-0041c177 0041c25a-0041c296 0041c310-0041c31a 0041c2a3-0041c2db 0041c2e8-0041c2ee 0041c2ef-0041c2f4 0041c303-0041c30f
 */

void __watcall draw_radiobutton(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 extraout_EDX;
  undefined4 in_EBX;
  
  puVar2 = get_control_index(*(undefined8 **)(param_1 + 0x14),param_2,in_EBX);
  puVar3 = get_control_pointer(*(undefined8 **)(param_1 + 0x14),extraout_EDX,in_EBX);
  if (puVar2 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)(*(int *)(puVar3 + 1) / 2));
  }
  hide_mouse();
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 < 0x10) {
    if (uVar1 == 4) {
                    /* WARNING: Subroutine does not return */
      set_control_state(puVar2,2);
    }
  }
  else {
    if (uVar1 < 0x11) {
                    /* WARNING: Subroutine does not return */
      set_control_state(puVar2,1);
    }
    if (uVar1 == 0x11) {
                    /* WARNING: Subroutine does not return */
      set_control_state(puVar2,4);
    }
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(puVar2,0);
}


