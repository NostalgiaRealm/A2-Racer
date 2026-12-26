
/* ==== FUN_0041bc25 @ 0041bc25 ==== 
 * signature: undefined __watcall FUN_0041bc25(int param_1, undefined4 param_2)
 * body: 0041bc25-0041bc27
 */

void __watcall FUN_0041bc25(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined8 *__return_storage_ptr__;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 in_EBX;
  undefined4 uVar4;
  int unaff_ESI;
  
  uVar4 = CONCAT22((short)((uint)in_EBX >> 0x10),
                   CONCAT11((char)((uint)in_EBX >> 8) + (char)param_2,(char)in_EBX));
  *(char *)(unaff_ESI + 0x530041be) = *(char *)(unaff_ESI + 0x530041be) + (char)((uint)param_2 >> 8)
  ;
  __return_storage_ptr__ = get_control_index(*(undefined8 **)(param_1 + 0x14),param_2,uVar4);
  puVar2 = get_control_pointer(*(undefined8 **)(param_1 + 0x14),extraout_EDX,uVar4);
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


