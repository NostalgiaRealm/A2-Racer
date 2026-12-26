
/* ==== FUN_0041da20 @ 0041da20 ==== 
 * signature: undefined __watcall FUN_0041da20(int param_1)
 * body: 0041da20-0041db80
 */

void __watcall FUN_0041da20(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int extraout_EDX_05;
  int extraout_EDX_06;
  int in_stack_00000004;
  
  iVar2 = FUN_0040c030(*(int *)(in_stack_00000004 + 0x14));
  iVar7 = *(int *)(in_stack_00000004 + 0x14);
  piVar3 = (int *)FUN_0040c080(iVar2);
  iVar1 = piVar3[1];
  pcVar4 = (char *)(piVar3[2] / 2);
  if (iVar2 == -1) {
    FUN_00408230(pcVar4);
  }
  iVar5 = FUN_00407510();
  iVar6 = *(int *)(in_stack_00000004 + 0x10);
  if (iVar6 == 4) {
    FUN_0040b590(iVar5,extraout_EDX);
    iVar6 = extraout_EDX_02;
    if (*(int *)((int)piVar3 + 0xd) == 0) {
      iVar6 = *piVar3;
      iVar5 = 0;
      goto LAB_0041dadd;
    }
  }
  else {
    if (iVar6 == 0x10) {
      iVar5 = FUN_0040b590(iVar5,extraout_EDX);
      iVar7 = *piVar3;
      iVar6 = extraout_EDX_01;
      goto LAB_0041dadd;
    }
    if (iVar6 != 0x11) {
      iVar5 = FUN_0040b590(iVar5,extraout_EDX);
      iVar6 = *piVar3;
      goto LAB_0041dadd;
    }
    FUN_0040b590(iVar5,extraout_EDX);
    iVar6 = extraout_EDX_00;
  }
  iVar5 = *piVar3;
LAB_0041dadd:
  iVar6 = FUN_0040bc50(iVar5,iVar6);
  iVar6 = FUN_0040bfe0(iVar6);
  iVar6 = FUN_0040bf90((int)(pcVar4 + iVar6));
  FUN_00413970(iVar6 + iVar1 / 2,extraout_EDX_03,(int)piVar3,iVar7,0);
  iVar7 = extraout_EDX_04;
  if (*(int *)((int)piVar3 + 0xd) != 0) {
    FUN_0040bb50(*(int *)((int)piVar3 + 0x15),*(int *)((int)piVar3 + 0x11),(int)piVar3,
                 *(int *)((int)piVar3 + 0x19),iVar2);
    iVar7 = extraout_EDX_05;
  }
  if (*(int *)(in_stack_00000004 + 0x10) == 4) {
    iVar2 = 0;
    if (*(int *)((int)piVar3 + 0xd) != 0) {
      iVar2 = FUN_0040bc50(*(int *)((int)piVar3 + 0xd),iVar7);
    }
    iVar7 = FUN_0040bfe0(iVar2);
    iVar7 = FUN_0040bf90((int)(pcVar4 + iVar7));
    FUN_00413970(iVar7 + iVar1 / 2,extraout_EDX_06,(int)piVar3,(int)pcVar4,0);
  }
  FUN_00407560();
  return;
}


