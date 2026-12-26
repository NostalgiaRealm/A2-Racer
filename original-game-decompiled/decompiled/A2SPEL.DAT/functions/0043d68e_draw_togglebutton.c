
/* ==== draw_togglebutton @ 0043d68e ==== 
 * signature: undefined __watcall draw_togglebutton(undefined4 param_1, undefined4 param_2)
 * body: 0043d68e-0043d6f0;0043d6f4-0043d71e;0043d755-0043d760;0043d79d-0043d7a8;0043d7ad-0043d7ba
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043d6f1-0043d6f3 0043d71f-0043d754 0043d761-0043d765 0043d7a9-0043d7ac 0043d7bb-0043d7c1
 */

void __watcall draw_togglebutton(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  undefined4 extraout_EDX;
  undefined4 in_EBX;
  
  puVar2 = get_control_index(*(undefined8 **)(param_1 + 0x14),param_2,in_EBX);
  pbVar3 = (byte *)get_control_pointer(*(undefined8 **)(param_1 + 0x14),extraout_EDX,puVar2);
  if (puVar2 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(*(int *)(pbVar3 + 8) / 2),0xffffffff,0xffffffff,pbVar3);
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


