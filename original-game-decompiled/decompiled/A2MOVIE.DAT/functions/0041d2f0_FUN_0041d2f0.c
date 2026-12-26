
/* ==== FUN_0041d2f0 @ 0041d2f0 ==== 
 * signature: undefined __watcall FUN_0041d2f0(int param_1)
 * body: 0041d2f0-0041d38e
 */

void __watcall FUN_0041d2f0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_EDX;
  int iVar7;
  int in_stack_00000004;
  
  piVar1 = *(int **)(in_stack_00000004 + 0xc);
  iVar3 = FUN_0040c030(*(int *)(in_stack_00000004 + 0x18));
  iVar2 = *(int *)((int)piVar1 + 0xd);
  iVar4 = piVar1[2];
  iVar6 = iVar2 * 2;
  iVar7 = iVar4 / 2;
  iVar4 = FUN_0040bc50(iVar4 - (iVar4 >> 0x1f),*piVar1);
  iVar5 = FUN_0040bfe0(iVar4);
  FUN_0040bf90(iVar5 + iVar7);
  FUN_00413970(iVar4,extraout_EDX,iVar7,iVar6,0);
  if ((*(int *)((int)piVar1 + 0x11) != 0) &&
     (iVar2 = *(int *)(*(int *)((int)piVar1 + 0x11) + iVar2 * 4), iVar2 != 0)) {
    FUN_0040bbe0(iVar2,*(char **)((int)piVar1 + 0x1d),iVar7,*(int *)((int)piVar1 + 0x15),iVar3,iVar2
                );
  }
  return;
}


