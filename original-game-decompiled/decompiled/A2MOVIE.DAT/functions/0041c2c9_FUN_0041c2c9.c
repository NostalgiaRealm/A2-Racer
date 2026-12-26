
/* ==== FUN_0041c2c9 @ 0041c2c9 ==== 
 * signature: undefined __watcall FUN_0041c2c9(int param_1)
 * body: 0041c2c9-0041c2cf
 */

void __watcall FUN_0041c2c9(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int iVar6;
  int iVar7;
  int in_stack_00000004;
  
  iVar1 = FUN_0040c030(*(int *)(in_stack_00000004 + 0x14));
  iVar3 = *(int *)(in_stack_00000004 + 0x14);
  piVar2 = (int *)FUN_0040c080(iVar1);
  iVar4 = piVar2[2];
  iVar6 = piVar2[1] / 2;
  iVar7 = iVar4 / 2;
  if (iVar1 == -1) {
    FUN_00408230((char *)(iVar4 - (iVar4 >> 0x1f)));
  }
  FUN_00407510();
  iVar4 = *(int *)(in_stack_00000004 + 0x10);
  if (iVar4 == 4) {
    iVar4 = FUN_0040b590(0,in_stack_00000004);
    iVar3 = *piVar2;
    iVar4 = FUN_0040bc50(iVar4,extraout_EDX_04);
    iVar5 = FUN_0040bfe0(iVar4);
    iVar5 = FUN_0040bf90(iVar5 + iVar7);
    iVar5 = iVar5 + iVar6;
  }
  else {
    if (iVar4 == 0x10) {
      FUN_0040b590(0,in_stack_00000004);
      iVar4 = *(int *)((int)piVar2 + 0x1d);
      iVar5 = extraout_EDX_01;
    }
    else {
      if (iVar4 + -0x11 == 0) {
        iVar3 = FUN_0040b590(0,in_stack_00000004);
        iVar4 = *piVar2;
        *(undefined4 *)((int)piVar2 + 0x1d) = 4;
        iVar3 = FUN_0040bc50(iVar3,extraout_EDX_00);
        iVar5 = FUN_0040bfe0(iVar3);
        iVar7 = FUN_0040bf90(iVar5 + iVar7);
        iVar4 = FUN_00413970(iVar7 + iVar6,iVar3,iVar6,iVar4,0);
        FUN_0041c1b0(iVar4);
        goto LAB_0041c475;
      }
      FUN_0040b590(iVar4 + -0x11,in_stack_00000004);
      iVar4 = *(int *)((int)piVar2 + 0x1d);
      iVar5 = extraout_EDX;
    }
    if (iVar4 == 4) {
      iVar3 = FUN_0040bc50(*piVar2,iVar5);
      iVar4 = FUN_0040bfe0(iVar3);
      iVar5 = FUN_0040bf90(iVar4 + iVar7);
      iVar5 = iVar5 + iVar6;
      iVar4 = extraout_EDX_02;
    }
    else {
      iVar5 = FUN_0040bc50(iVar4,*piVar2);
      iVar4 = FUN_0040bfe0(iVar5);
      FUN_0040bf90(iVar4 + iVar7);
      iVar4 = extraout_EDX_03;
    }
  }
  FUN_00413970(iVar5,iVar4,iVar6,iVar3,0);
LAB_0041c475:
  if (*(int *)((int)piVar2 + 0xd) != 0) {
    FUN_0040bb50(*(int *)((int)piVar2 + 0x15),*(int *)((int)piVar2 + 0x11),iVar6,
                 *(int *)((int)piVar2 + 0x19),iVar1);
  }
  FUN_00407560();
  return;
}


