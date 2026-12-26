
/* ==== FUN_0041c240 @ 0041c240 ==== 
 * signature: undefined __watcall FUN_0041c240(int param_1)
 * body: 0041c240-0041c2c8
 */

void __watcall FUN_0041c240(int param_1)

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
  iVar3 = FUN_0040c030(*(int *)(in_stack_00000004 + 0x18));
  iVar2 = piVar1[1];
  iVar6 = *piVar1;
  iVar4 = piVar1[2];
  iVar7 = iVar4 / 2;
  iVar4 = FUN_0040bc50(iVar4 - (iVar4 >> 0x1f),iVar4 >> 0x1f);
  iVar5 = FUN_0040bfe0(iVar4);
  iVar5 = FUN_0040bf90(iVar5 + iVar7);
  FUN_00413970(iVar5 + iVar2 / 2,iVar4,iVar7,iVar6,0);
  if (*(int *)((int)piVar1 + 0xd) != 0) {
    FUN_0040bb50(*(int *)((int)piVar1 + 0x15),*(int *)((int)piVar1 + 0x11),iVar7,
                 *(int *)((int)piVar1 + 0x19),iVar3);
  }
  return;
}


