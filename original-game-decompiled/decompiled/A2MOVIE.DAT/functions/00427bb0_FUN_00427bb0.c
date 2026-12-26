
/* ==== FUN_00427bb0 @ 00427bb0 ==== 
 * signature: uint * __watcall FUN_00427bb0(uint * param_1, uint param_2)
 * body: 00427bb0-00427c5a
 */

uint * __watcall FUN_00427bb0(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *in_stack_00000004;
  uint *in_stack_00000008;
  
  if (DAT_0043f8b0 == 0) {
    puVar1 = FUN_0041eff0(in_stack_00000008,(char)param_2);
    return puVar1;
  }
  puVar1 = (uint *)(uint)(ushort)(byte)*in_stack_00000004;
  if ((byte)*in_stack_00000004 == 0) {
LAB_00427c47:
    return (uint *)((in_stack_00000008 != puVar1) - 1 & (uint)in_stack_00000004);
  }
  do {
    if ((*(byte *)((int)puVar1 + 0x43f6a9) & 4) == 0) {
      puVar2 = in_stack_00000004;
      if (in_stack_00000008 == puVar1) goto LAB_00427c47;
    }
    else {
      puVar2 = (uint *)((int)in_stack_00000004 + 1);
      if (*(byte *)((int)in_stack_00000004 + 1) == 0) {
        return (uint *)0x0;
      }
      if (in_stack_00000008 ==
          (uint *)((int)puVar1 << 8 | (uint)*(byte *)((int)in_stack_00000004 + 1))) {
        return in_stack_00000004;
      }
    }
    puVar1 = (uint *)(uint)(ushort)*(byte *)((int)puVar2 + 1);
    in_stack_00000004 = (uint *)((int)puVar2 + 1);
    if (*(byte *)((int)puVar2 + 1) == 0) {
      return (uint *)((in_stack_00000008 != (uint *)0x0) - 1 & (uint)in_stack_00000004);
    }
  } while( true );
}


