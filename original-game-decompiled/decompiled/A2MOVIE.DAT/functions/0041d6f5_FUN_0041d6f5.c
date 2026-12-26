
/* ==== FUN_0041d6f5 @ 0041d6f5 ==== 
 * signature: undefined __watcall FUN_0041d6f5(int param_1)
 * body: 0041d6f5-0041d7a6
 */

void __watcall FUN_0041d6f5(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_EDX;
  int iVar6;
  int in_stack_00000004;
  
  iVar1 = *(int *)(in_stack_00000004 + 0xc);
  if (*(int *)(iVar1 + 0x1d) != -1) {
    FUN_0040c030(*(int *)(in_stack_00000004 + 0x18));
    iVar2 = *(int *)(DAT_0043ee54 + *(int *)(iVar1 + 0x1d) * 0xc);
    iVar3 = *(int *)(iVar1 + 4);
    iVar6 = *(int *)(iVar1 + 8) / 2;
    iVar4 = FUN_0040bc50(*(int *)(iVar1 + 0x21),*(int *)(iVar1 + 8) >> 0x1f);
    iVar5 = FUN_0040bfe0(iVar4);
    iVar5 = FUN_0040bf90(iVar5 + iVar6);
    FUN_00413970(iVar5 + iVar3 / 2,extraout_EDX,iVar6,iVar4,0);
    if (*(int *)(iVar1 + 0x21) < iVar2 + -1) {
      *(int *)(iVar1 + 0x21) = *(int *)(iVar1 + 0x21) + 1;
      return;
    }
    *(undefined4 *)(iVar1 + 0x21) = 0;
  }
  return;
}


