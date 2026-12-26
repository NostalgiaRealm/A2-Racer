
/* ==== draw_togglebutton @ 0041b386 ==== 
 * signature: undefined __watcall draw_togglebutton(undefined4 param_1, undefined4 param_2)
 * body: 0041b386-0041b3e8
 */

void __watcall draw_togglebutton(int param_1,undefined4 param_2)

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


