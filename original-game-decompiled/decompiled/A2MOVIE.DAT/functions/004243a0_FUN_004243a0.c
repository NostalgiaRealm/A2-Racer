
/* ==== FUN_004243a0 @ 004243a0 ==== 
 * signature: undefined4 __watcall FUN_004243a0(int param_1, int param_2)
 * body: 004243a0-0042443c
 */

undefined4 __watcall FUN_004243a0(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int extraout_EDX;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  int in_stack_00000004;
  uint in_stack_00000008;
  undefined4 local_4;
  
  bVar6 = 0;
  uVar3 = (int)in_stack_00000008 >> 0x1f;
  local_4 = 0;
  iVar1 = ((in_stack_00000008 ^ uVar3) - uVar3 & 0x1f ^ uVar3) - uVar3;
  bVar2 = 0x1f - (char)iVar1;
  iVar4 = (int)(in_stack_00000008 + (uVar3 & 0x1f)) >> 5;
  uVar3 = 1 << (bVar2 & 0x1f);
  if (((*(uint *)(in_stack_00000004 + iVar4 * 4) & uVar3) != 0) &&
     (iVar1 = FUN_004242c0(iVar1,uVar3), iVar1 == 0)) {
    local_4 = FUN_00424330(in_stack_00000008 - 1,extraout_EDX);
  }
  *(uint *)(in_stack_00000004 + iVar4 * 4) =
       *(uint *)(in_stack_00000004 + iVar4 * 4) & -1 << (bVar2 & 0x1f);
  iVar4 = iVar4 + 1;
  if (iVar4 < 3) {
    puVar5 = (undefined4 *)(in_stack_00000004 + iVar4 * 4);
    for (iVar1 = 3 - iVar4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
    }
  }
  return local_4;
}


