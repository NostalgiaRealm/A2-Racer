
/* ==== draw_animbutton @ 0041bc3c ==== 
 * signature: undefined __watcall draw_animbutton(undefined4 param_1, undefined4 param_2)
 * body: 0041bc3c-0041bc99;0041bc9d-0041bccd;0041bcea-0041bcf5;0041bd35-0041bd51;0041bd63-0041bd83;0041be0a-0041be26
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041bc9a-0041bc9c 0041ba4c-0041bb37 0041bcce-0041bcdc 0041bcf6-0041bd34 0041bd52-0041bd62 0041bd84-0041bd8e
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
    fatal_exit((byte *)(*(int *)((int)puVar2 + 0x14) / 2));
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
      FUN_0041bc1e();
      return;
    }
  }
  else {
    if (uVar1 < 0x11) {
      puVar2 = get_control_state(__return_storage_ptr__,extraout_EDX_00,puVar2);
      if (puVar2 != (undefined8 *)0x4) {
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
    FUN_0041bcdd();
    return;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(__return_storage_ptr__,0);
}


