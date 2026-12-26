
/* ==== FUN_0041d38f @ 0041d38f ==== 
 * signature: undefined __watcall FUN_0041d38f(int param_1)
 * body: 0041d38f-0041d38f
 */

void __watcall FUN_0041d38f(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int in_stack_00000004;
  int iStack_4;
  
  iVar1 = FUN_0040c030(*(int *)(in_stack_00000004 + 0x14));
  iVar8 = *(int *)(in_stack_00000004 + 0x14);
  piVar2 = (int *)FUN_0040c080(iVar1);
  iStack_4 = *(int *)((int)piVar2 + 0xd);
  iVar3 = piVar2[1] / 2;
  pcVar4 = (char *)(piVar2[2] / 2);
  iVar6 = iStack_4;
  if (iVar1 == -1) {
    FUN_00408230(pcVar4);
  }
  iVar5 = FUN_00407510();
  iVar7 = *(int *)(in_stack_00000004 + 0x10);
  if (iVar7 == 4) {
    FUN_0040b590(iVar5,extraout_EDX);
    iVar5 = *(int *)((int)piVar2 + 0x11);
    iVar7 = extraout_EDX_00;
    if (iVar5 == 0) {
      iVar5 = *piVar2;
    }
    else {
      iVar8 = *piVar2;
    }
  }
  else if (iVar7 == 0x10) {
    iVar5 = FUN_0040b590(iVar5,extraout_EDX);
    iVar7 = *piVar2;
    iVar8 = iVar6 * 2 + 1;
  }
  else if (iVar7 == 0x11) {
    FUN_0040b590(iVar5,extraout_EDX);
    iVar7 = *(int *)(DAT_0043ee54 + *piVar2 * 0xc);
    iVar5 = iVar7 / 2 + -1;
    if (iVar6 == iVar5) {
      iStack_4 = 0;
    }
    else {
      iStack_4 = iVar6 + 1;
    }
    iVar8 = DAT_0043ee54;
    iVar6 = iStack_4;
    FUN_0041d140(iVar5,iVar7 >> 0x1f);
    iVar5 = *piVar2;
    iVar7 = iVar6 * 2 + 1;
  }
  else {
    iVar5 = FUN_0040b590(iVar5,extraout_EDX);
    iVar7 = *piVar2;
  }
  iVar6 = FUN_0040bc50(iVar5,iVar7);
  iVar7 = FUN_0040bfe0(iVar6);
  iVar7 = FUN_0040bf90((int)(pcVar4 + iVar7));
  FUN_00413970(iVar7 + iVar3,iVar3,iVar6,iVar8,0);
  if ((*(int *)((int)piVar2 + 0x11) != 0) &&
     (iVar8 = *(int *)(*(int *)((int)piVar2 + 0x11) + iStack_4 * 4), iVar8 != 0)) {
    FUN_0040bbe0(*(int *)((int)piVar2 + 0x15),*(char **)((int)piVar2 + 0x1d),iVar6,iVar8,iVar1,iVar8
                );
  }
  if (*(int *)(in_stack_00000004 + 0x10) == 4) {
    iVar8 = 0;
    if (*(int *)((int)piVar2 + 0x11) != 0) {
      iVar8 = FUN_0040bc50(*(int *)((int)piVar2 + 0x11),*piVar2);
      iVar6 = iVar8;
    }
    iVar8 = FUN_0040bfe0(iVar8);
    iVar8 = FUN_0040bf90((int)(pcVar4 + iVar8));
    FUN_00413970(iVar8 + iVar3,extraout_EDX_01,iVar6,in_stack_00000004,0);
  }
  FUN_00407560();
  return;
}


