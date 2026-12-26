
/* ==== FUN_0041c870 @ 0041c870 ==== 
 * signature: undefined __watcall FUN_0041c870(int param_1)
 * body: 0041c870-0041c960
 */

void __watcall FUN_0041c870(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_stack_00000004;
  
  piVar1 = *(int **)(in_stack_00000004 + 0xc);
  iVar2 = FUN_0040c030(*(int *)(in_stack_00000004 + 0x18));
  iVar5 = piVar1[5];
  iVar7 = piVar1[4] / 2;
  iVar6 = *(int *)(DAT_0043ee54 + *piVar1 * 0xc) + -1;
  iVar3 = FUN_0040bc50(*piVar1,DAT_0043ee54);
  iVar4 = FUN_0040bfe0(iVar3);
  iVar4 = FUN_0040bf90(iVar4 + iVar5 / 2);
  iVar3 = FUN_00413970(iVar4 + iVar7,iVar3,iVar7,iVar6,0);
  iVar3 = FUN_0040bef0(iVar3);
  if ((iVar3 == 1) || (iVar3 == 4)) {
    iVar3 = piVar1[3];
  }
  else {
    iVar3 = *piVar1;
  }
  iVar6 = *(int *)(DAT_0043ee54 + iVar3 * 0xc) + -1;
  iVar3 = FUN_0040bc50(iVar3,DAT_0043ee54);
  iVar4 = FUN_0040bfe0(iVar3);
  iVar5 = FUN_0040bf90(iVar4 + iVar5 / 2);
  FUN_00413970(iVar5 + iVar7,iVar3,iVar7,iVar6,0);
  if (*(int *)((int)piVar1 + 0x1d) != 0) {
    FUN_0040bb50(*(int *)((int)piVar1 + 0x25),*(int *)((int)piVar1 + 0x21),iVar7,
                 *(int *)((int)piVar1 + 0x29),iVar2);
  }
  return;
}


