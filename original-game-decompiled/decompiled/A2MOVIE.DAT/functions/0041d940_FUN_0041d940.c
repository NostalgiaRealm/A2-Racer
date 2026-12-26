
/* ==== FUN_0041d940 @ 0041d940 ==== 
 * signature: undefined __watcall FUN_0041d940(int param_1)
 * body: 0041d940-0041da16
 */

void __watcall FUN_0041d940(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar7;
  int in_stack_00000004;
  
  iVar2 = FUN_0040c030(*(int *)(in_stack_00000004 + 0x18));
  iVar6 = *(int *)(in_stack_00000004 + 0x18);
  piVar3 = (int *)FUN_0040c080(iVar2);
  iVar1 = piVar3[2];
  iVar7 = piVar3[1] / 2;
  iVar4 = FUN_0040bef0(iVar1 - (iVar1 >> 0x1f));
  if ((iVar4 == 1) || (iVar4 + -4 == 0)) {
    iVar6 = *piVar3;
    iVar4 = FUN_0040bc50(0,extraout_EDX);
    iVar5 = FUN_0040bfe0(iVar4);
    iVar5 = FUN_0040bf90(iVar5 + iVar1 / 2);
    iVar5 = iVar5 + iVar7;
  }
  else {
    iVar5 = FUN_0040bc50(iVar4 + -4,*piVar3);
    iVar4 = FUN_0040bfe0(iVar5);
    FUN_0040bf90(iVar4 + iVar1 / 2);
    iVar4 = extraout_EDX_00;
  }
  FUN_00413970(iVar5,iVar4,iVar7,iVar6,0);
  if (*(int *)((int)piVar3 + 0xd) != 0) {
    FUN_0040bb50(*(int *)((int)piVar3 + 0x15),*(int *)((int)piVar3 + 0x11),iVar7,
                 *(int *)((int)piVar3 + 0x19),iVar2);
  }
  return;
}


