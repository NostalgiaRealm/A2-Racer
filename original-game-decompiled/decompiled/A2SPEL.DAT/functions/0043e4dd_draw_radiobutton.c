
/* ==== draw_radiobutton @ 0043e4dd ==== 
 * signature: undefined __watcall draw_radiobutton(undefined4 param_1, undefined4 param_2)
 * body: 0043e4dd-0043e536;0043e53a-0043e561;0043e59f-0043e5aa;0043e5e4-0043e5ef;0043e5fd-0043e60a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043e537-0043e539 004321c7-004321f6 004321fa-0043225f 00432263-004322a5 00432396-004323cc 004323d0-004323e3 0043e3e0-0043e47f 0043e562-0043e59e 0043e618-0043e622 0043e5ab-0043e5e3 0043e5f0-0043e5f6 0043e5f7-0043e5fc 0043e60b-0043e617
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
    fatal_exit((longlong *)(*(int *)(puVar3 + 1) / 2),0xffffffff,(uint)puVar3,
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


