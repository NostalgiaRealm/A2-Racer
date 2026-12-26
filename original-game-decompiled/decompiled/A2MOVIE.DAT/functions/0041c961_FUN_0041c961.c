
/* ==== FUN_0041c961 @ 0041c961 ==== 
 * signature: undefined __watcall FUN_0041c961(int param_1)
 * body: 0041c961-0041c96f
 */

void __watcall FUN_0041c961(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  int extraout_EDX_06;
  DWORD DVar7;
  int in_stack_00000004;
  
  iVar1 = FUN_0040c030(*(int *)(in_stack_00000004 + 0x14));
  iVar4 = *(int *)(in_stack_00000004 + 0x14);
  piVar2 = (int *)FUN_0040c080(iVar1);
  iVar6 = piVar2[5];
  DVar7 = piVar2[4] / 2;
  if (iVar1 == -1) {
    FUN_00408230((char *)(iVar6 - (iVar6 >> 0x1f)));
  }
  FUN_00407510();
  iVar3 = *(int *)(in_stack_00000004 + 0x10);
  if (iVar3 == 4) {
    iVar6 = FUN_0040be50(0);
    if (iVar6 == 2) goto LAB_0041cb73;
    FUN_0040b590(iVar6,extraout_EDX_05);
    iVar3 = piVar2[6];
    iVar4 = piVar2[2];
    iVar6 = extraout_EDX_06;
  }
  else if (iVar3 == 0x10) {
    iVar4 = FUN_0040bef0(0);
    if (iVar4 == 4) {
      FUN_0040b590(4,extraout_EDX_04);
      iVar4 = *(int *)(DAT_0043ee54 + piVar2[3] * 0xc) + -1;
      iVar3 = FUN_0040bc50(piVar2[3],DAT_0043ee54);
      iVar5 = FUN_0040bfe0(iVar3);
      iVar6 = FUN_0040bf90(iVar5 + iVar6 / 2);
      FUN_00413970(iVar6 + DVar7,iVar3,DVar7,iVar4,0);
      goto LAB_0041cb73;
    }
    iVar3 = FUN_0040b590(iVar4,extraout_EDX_04);
    iVar4 = piVar2[6];
    iVar6 = piVar2[3];
  }
  else if (iVar3 + -0x11 == 0) {
    FUN_0040b590(0,in_stack_00000004);
    iVar6 = piVar2[6];
    iVar3 = piVar2[1];
  }
  else {
    iVar3 = FUN_0040bef0(iVar3 + -0x11);
    switch(iVar3) {
    case 0:
      iVar6 = FUN_0040be50(iVar3);
      if (iVar6 != 0) goto LAB_0041cb73;
      FUN_0040b590(0,extraout_EDX_00);
      iVar3 = piVar2[6];
      iVar4 = *piVar2;
      iVar6 = extraout_EDX_01;
      break;
    case 1:
    case 4:
      FUN_0040b590(iVar3,extraout_EDX);
      iVar4 = DAT_0043ee54;
      iVar3 = FUN_0040bc50(*piVar2,*(int *)(DAT_0043ee54 + *piVar2 * 0xc) + -1);
      iVar5 = FUN_0040bfe0(iVar3);
      FUN_0040bf90(iVar5 + iVar6 / 2);
      FUN_00413970(iVar3,extraout_EDX_02,DVar7,iVar4,0);
      goto LAB_0041cb73;
    case 2:
      iVar3 = FUN_0040b590(iVar3,extraout_EDX);
      iVar4 = piVar2[6];
      iVar6 = piVar2[2];
      break;
    default:
      FUN_0040b590(iVar3,extraout_EDX);
      iVar3 = piVar2[6];
      iVar4 = *piVar2;
      iVar6 = extraout_EDX_03;
    }
  }
  FUN_0041c720(iVar3,iVar6,DVar7,iVar4);
LAB_0041cb73:
  if (*(int *)((int)piVar2 + 0x1d) != 0) {
    FUN_0040bb50(*(int *)((int)piVar2 + 0x21),*(int *)((int)piVar2 + 0x29),DVar7,iVar4,iVar1);
  }
  FUN_00407560();
  return;
}


