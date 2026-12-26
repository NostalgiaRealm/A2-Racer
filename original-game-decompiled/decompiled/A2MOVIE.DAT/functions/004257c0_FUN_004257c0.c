
/* ==== FUN_004257c0 @ 004257c0 ==== 
 * signature: bool __watcall FUN_004257c0(int * param_1)
 * body: 004257c0-00425a28
 */

bool __watcall FUN_004257c0(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_EDX;
  uint in_EBX;
  int *in_stack_00000004;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (DAT_0043d9f4 == 0) {
    return false;
  }
  iVar4 = in_stack_00000004[5];
  if ((iVar4 == DAT_0043da88) && (iVar4 == DAT_0043da98)) goto LAB_00425994;
  if (DAT_0043f968 == 0) {
    uVar7 = DAT_0043f968;
    uVar3 = FUN_00425a30(iVar4,in_EDX,in_EBX,0,1,1,iVar4,4,1,0,0);
    uVar9 = in_stack_00000004[5];
    uVar1 = 0;
    uVar8 = 5;
    uVar6 = 10;
    uVar5 = uVar9;
LAB_00425988:
    iVar4 = 1;
    uVar10 = 0;
  }
  else {
    if (DAT_0043fa08 != 0) {
      uVar9 = (uint)DAT_0043fa0c._2_2_;
      uVar3 = 0;
      uVar7 = 0;
    }
    else {
      uVar3 = DAT_0043fa0c & 0xffff;
      uVar9 = 0;
      uVar7 = (uint)DAT_0043fa0c._2_2_;
    }
    FUN_00425a30(iVar4,(uint)DAT_0043fa0c._2_2_,in_EBX,(uint)DAT_0043fa0a,1,
                 (uint)(DAT_0043fa08 == 0),iVar4,(uint)DAT_0043fa0a,uVar7,uVar3,uVar9);
    if (DAT_0043f9b4 == 0) {
      uVar1 = DAT_0043f9b8 & 0xffff;
      uVar7 = (uint)DAT_0043f9b8._2_2_;
      uVar9 = (uint)DAT_0043f9b6;
      uVar3 = in_stack_00000004[5];
      uVar5 = uVar3;
      uVar6 = uVar9;
      uVar8 = uVar7;
      goto LAB_00425988;
    }
    uVar9 = (uint)DAT_0043f9b8._2_2_;
    uVar7 = in_stack_00000004[5];
    uVar3 = (uint)DAT_0043f9b6;
    uVar1 = 0;
    uVar8 = 0;
    iVar4 = 0;
    uVar5 = uVar7;
    uVar6 = uVar3;
    uVar10 = uVar9;
  }
  FUN_00425a30(uVar3,uVar9,in_EBX,uVar7,0,iVar4,uVar5,uVar6,uVar8,uVar1,uVar10);
LAB_00425994:
  iVar4 = in_stack_00000004[7];
  if (DAT_0043da8c < DAT_0043da9c) {
    if ((iVar4 < DAT_0043da8c) || (DAT_0043da9c < iVar4)) {
      return false;
    }
    if ((DAT_0043da8c < iVar4) && (iVar4 < DAT_0043da9c)) {
      return true;
    }
  }
  else {
    if ((iVar4 < DAT_0043da9c) || (DAT_0043da8c < iVar4)) {
      return true;
    }
    if ((DAT_0043da9c < iVar4) && (iVar4 < DAT_0043da8c)) {
      return false;
    }
  }
  iVar2 = (*in_stack_00000004 + (in_stack_00000004[1] + in_stack_00000004[2] * 0x3c) * 0x3c) * 1000;
  if (iVar4 != DAT_0043da8c) {
    return iVar2 < DAT_0043daa0;
  }
  return DAT_0043da90 <= iVar2;
}


