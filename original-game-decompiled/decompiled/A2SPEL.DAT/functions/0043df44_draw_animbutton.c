
/* ==== draw_animbutton @ 0043df44 ==== 
 * signature: undefined __watcall draw_animbutton(undefined4 param_1, undefined4 param_2)
 * body: 0043df44-0043dfa1;0043dfa5-0043dfd5;0043dff2-0043dffd;0043e03d-0043e059;0043e06b-0043e08b;0043e112-0043e12e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043dfa2-0043dfa4 0043dd54-0043de3f 0043dfd6-0043dfe4 0043dffe-0043e03c 0043e05a-0043e06a 0043e08c-0043e096
 */

void __watcall draw_animbutton(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 *__return_storage_ptr__;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 in_EBX;
  
  __return_storage_ptr__ = get_control_index(*(undefined8 **)(param_1 + 0x14),param_2,in_EBX);
  puVar2 = get_control_pointer(*(undefined8 **)(param_1 + 0x14),extraout_EDX,in_EBX);
  if (__return_storage_ptr__ == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)(*(int *)((int)puVar2 + 0x14) / 2),0xffffffff,(uint)puVar2,(byte *)puVar2
              );
  }
  hide_mouse();
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 < 0x10) {
    if (uVar1 == 4) {
      puVar2 = get_old_control_state(__return_storage_ptr__,extraout_EDX_00,puVar2);
      if (puVar2 != (undefined8 *)0x2) {
                    /* WARNING: Subroutine does not return */
        set_control_state(__return_storage_ptr__,2);
      }
      show_mouse();
      FUN_0043df26();
      return;
    }
  }
  else {
    if (uVar1 < 0x11) {
      puVar2 = get_control_state(__return_storage_ptr__,extraout_EDX_00,puVar2);
      if (puVar2 != (undefined8 *)&DAT_00000004) {
                    /* WARNING: Subroutine does not return */
        set_control_state(__return_storage_ptr__,1);
      }
                    /* WARNING: Subroutine does not return */
      set_control_state(__return_storage_ptr__,1);
    }
    if (uVar1 == 0x11) {
                    /* WARNING: Subroutine does not return */
      set_control_state(__return_storage_ptr__,4);
    }
  }
  puVar3 = get_control_state(__return_storage_ptr__,extraout_EDX_00,puVar2);
  switch(puVar3) {
  case (undefined8 *)0x0:
    break;
  case (undefined8 *)0x1:
  case (undefined8 *)0x4:
                    /* WARNING: Subroutine does not return */
    set_control_state(__return_storage_ptr__,0);
  case (undefined8 *)0x2:
                    /* WARNING: Subroutine does not return */
    set_control_state(__return_storage_ptr__,0);
  default:
                    /* WARNING: Subroutine does not return */
    set_control_state(__return_storage_ptr__,0);
  }
  puVar2 = get_old_control_state(__return_storage_ptr__,extraout_EDX_01,puVar2);
  if (puVar2 != (undefined8 *)0x0) {
    FUN_0043dfe5();
    return;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(__return_storage_ptr__,0);
}


