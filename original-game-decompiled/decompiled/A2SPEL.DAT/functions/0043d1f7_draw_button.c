
/* ==== draw_button @ 0043d1f7 ==== 
 * signature: undefined __watcall draw_button(undefined4 param_1, undefined4 param_2)
 * body: 0043d1f7-0043d250;0043d254-0043d277;0043d2a4-0043d2af;0043d2b7-0043d2c2;0043d2ca-0043d2d2;0043d2d9-0043d2df
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043d251-0043d253 0043d278-0043d2a3 0043d2e0-0043d2e9 0043d2b0-0043d2b6 0043d2c3-0043d2c9 0043d2d3-0043d2d8
 */

void __watcall draw_button(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 extraout_EDX;
  undefined4 in_EBX;
  
  puVar2 = get_control_index(*(undefined8 **)(param_1 + 0x14),param_2,in_EBX);
  puVar3 = get_control_pointer(*(undefined8 **)(param_1 + 0x14),extraout_EDX,puVar2);
  if (puVar2 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(*(int *)(puVar3 + 1) / 2),0xffffffff,0xffffffff,
               (byte *)(*(int *)(puVar3 + 1) / 2));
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


