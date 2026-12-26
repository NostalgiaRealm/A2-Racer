
/* ==== FUN_00426c74 @ 00426c74 ==== 
 * signature: undefined __watcall FUN_00426c74(undefined4 param_1, int param_2)
 * body: 00426c74-00426ea6
 */

void __watcall FUN_00426c74(int param_1,int param_2)

{
  undefined4 extraout_EAX;
  int iVar1;
  undefined4 in_EBX;
  int iVar2;
  int iVar3;
  float10 fVar4;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar3 = DAT_004596e8 * DAT_004596d8;
  iVar2 = DAT_004596ec * DAT_004596dc;
  switch(in_EBX) {
  case 0:
    iVar1 = iVar3 / 2;
    local_14 = param_1 - iVar1;
    break;
  case 1:
    local_14 = param_1 + DAT_004596e8 * -2;
    local_20 = param_1 + iVar3 + DAT_004596e8 * -2;
    goto LAB_00426cbd;
  case 2:
    local_14 = param_1 + DAT_004596e8 * -2;
    local_20 = param_1 + iVar3 + DAT_004596e8 * -2;
    goto LAB_00426e10;
  case 3:
    local_14 = param_1 + DAT_004596e8 * -2;
    local_20 = param_1 + iVar3 + DAT_004596e8 * -2;
    goto LAB_00426e4f;
  case 4:
    iVar1 = iVar3 / 2;
    local_14 = param_1 - iVar1;
    goto LAB_00426e4d;
  case 5:
    iVar1 = DAT_004596e8 * 2;
    local_14 = (param_1 - iVar3) + iVar1;
LAB_00426e4d:
    local_20 = param_1 + iVar1;
LAB_00426e4f:
    local_18 = param_2 + DAT_004596ec * 2;
    local_1c = (param_2 - iVar2) + DAT_004596ec * 2;
    goto switchD_00426ca4_default;
  case 6:
    local_14 = (param_1 - iVar3) + DAT_004596e8 * 2;
    local_20 = param_1 + DAT_004596e8 * 2;
LAB_00426e10:
    iVar1 = -(iVar2 / 2);
    local_18 = param_2 + iVar2 / 2;
    goto LAB_00426cd3;
  case 7:
    iVar1 = DAT_004596e8 * 2;
    local_14 = (param_1 - iVar3) + iVar1;
    break;
  default:
    goto switchD_00426ca4_default;
  }
  local_20 = param_1 + iVar1;
LAB_00426cbd:
  iVar1 = DAT_004596ec * -2;
  local_18 = param_2 + iVar2 + DAT_004596ec * -2;
LAB_00426cd3:
  local_1c = param_2 + iVar1;
switchD_00426ca4_default:
  if (local_14 < 0) {
    local_14 = 0;
    local_20 = iVar3;
  }
  if (local_1c < 0) {
    local_1c = 0;
    local_18 = iVar2;
  }
  if (DAT_004596e4 < local_18) {
    local_1c = DAT_004596e4 - iVar2;
  }
  if (DAT_004596e0 < local_20) {
    local_14 = DAT_004596e0 - iVar3;
    local_20 = DAT_004596e0;
  }
  DAT_0047701c = local_14 / DAT_004596e8;
  DAT_004596f8 = local_20 / DAT_004596e8;
  DAT_00477020 = local_1c / DAT_004596ec;
  fVar4 = __CHP();
  DAT_00477014 = (int)ROUND(fVar4);
  fVar4 = __CHP();
  DAT_004596f0 = (int)ROUND(fVar4);
  fVar4 = __CHP();
  DAT_00477018 = (uint)ROUND(fVar4);
  fVar4 = __CHP();
  DAT_004596f4 = (int)ROUND(fVar4);
  DAT_004596fc = extraout_EAX;
  FUN_00423f75(DAT_00477014,DAT_00477018);
  FUN_0042612d();
  return;
}


