
/* ==== FUN_0043df2d @ 0043df2d ==== 
 * signature: byte * __watcall FUN_0043df2d(int param_1, undefined4 param_2)
 * body: 0043df2d-0043df2f
 */

/* WARNING: Instruction at (ram,0x0043df82) overlaps instruction at (ram,0x0043df81)
    */

byte * __watcall FUN_0043df2d(int param_1,undefined4 param_2)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  undefined8 *puVar4;
  longlong *__return_storage_ptr__;
  byte *pbVar5;
  int in_ECX;
  byte *pbVar6;
  char cVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  char cVar8;
  byte *in_EBX;
  undefined8 *unaff_ESI;
  byte *unaff_EDI;
  
  pbVar5 = unaff_EDI + 1;
  bVar3 = (byte)param_1;
  if (in_ECX != 1 && bVar3 != *unaff_EDI) {
    return (byte *)CONCAT31((int3)((uint)param_1 >> 8),bVar3 + 0x89 + (bVar3 < *unaff_EDI));
  }
  pcVar1 = (char *)(unaff_ESI + -0x41ff784);
  cVar8 = (char)((uint)in_EBX >> 8);
  *pcVar1 = *pcVar1 + cVar8;
  if (in_ECX != 2 && *pcVar1 != '\0') {
    return (byte *)param_1;
  }
  cVar7 = (char)param_2 + cVar8;
  puVar4 = (undefined8 *)CONCAT31((int3)((uint)param_2 >> 8),cVar7);
  pbVar6 = (byte *)(in_ECX + -3);
  __return_storage_ptr__ = (longlong *)param_1;
  if (pbVar6 == (byte *)0x0 || cVar7 == '\0') {
    *(char *)(unaff_ESI + 0xa60087c) = *(char *)(unaff_ESI + 0xa60087c) + cVar8;
    puVar4 = get_control_index(*(undefined8 **)(param_1 + 0x14),puVar4,in_EBX);
    pbVar6 = (byte *)get_control_pointer(*(undefined8 **)(param_1 + 0x14),extraout_EDX,in_EBX);
    __return_storage_ptr__ = (longlong *)(*(int *)(pbVar6 + 0x14) / 2);
    in_EBX = pbVar6;
    unaff_ESI = puVar4;
    pbVar5 = (byte *)param_1;
  }
  if (puVar4 == (undefined8 *)0xffffffff) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,0xffffffff,(uint)in_EBX,pbVar6);
  }
  hide_mouse();
  uVar2 = *(uint *)(pbVar5 + 0x10);
  if (uVar2 < 0x10) {
    if (uVar2 == 4) {
      puVar4 = get_old_control_state(unaff_ESI,extraout_EDX_00,in_EBX);
      if (puVar4 != (undefined8 *)0x2) {
                    /* WARNING: Subroutine does not return */
        set_control_state(unaff_ESI,2);
      }
      show_mouse();
      pbVar5 = (byte *)FUN_0043df26();
      return pbVar5;
    }
  }
  else {
    if (uVar2 < 0x11) {
      puVar4 = get_control_state(unaff_ESI,extraout_EDX_00,in_EBX);
      if (puVar4 != (undefined8 *)&DAT_00000004) {
                    /* WARNING: Subroutine does not return */
        set_control_state(unaff_ESI,1);
      }
                    /* WARNING: Subroutine does not return */
      set_control_state(unaff_ESI,1);
    }
    if (uVar2 == 0x11) {
                    /* WARNING: Subroutine does not return */
      set_control_state(unaff_ESI,4);
    }
  }
  puVar4 = get_control_state(unaff_ESI,extraout_EDX_00,in_EBX);
  switch(puVar4) {
  case (undefined8 *)0x0:
    break;
  case (undefined8 *)0x1:
  case (undefined8 *)0x4:
                    /* WARNING: Subroutine does not return */
    set_control_state(unaff_ESI,0);
  case (undefined8 *)0x2:
                    /* WARNING: Subroutine does not return */
    set_control_state(unaff_ESI,0);
  default:
                    /* WARNING: Subroutine does not return */
    set_control_state(unaff_ESI,0);
  }
  puVar4 = get_old_control_state(unaff_ESI,extraout_EDX_01,in_EBX);
  if (puVar4 != (undefined8 *)0x0) {
    pbVar5 = (byte *)FUN_0043dfe5();
    return pbVar5;
  }
                    /* WARNING: Subroutine does not return */
  set_control_state(unaff_ESI,0);
}


