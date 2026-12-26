
/* ==== FUN_0040d5d2 @ 0040d5d2 ==== 
 * signature: undefined __fastcall FUN_0040d5d2(int param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 0040d5d2-0040d71b
 */

void __fastcall FUN_0040d5d2(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int *in_EAX;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  int *piVar4;
  int iVar5;
  int local_20;
  int local_14;
  int local_10;
  
  if (param_5 == 0) {
    local_20 = -1;
  }
  else if (param_5 == 1) {
    local_20 = param_5;
  }
  piVar1 = in_EAX;
  piVar4 = param_2;
  do {
    *piVar1 = -1;
    piVar1 = piVar1 + 1;
    *piVar4 = -1;
    piVar4 = piVar4 + 1;
  } while (piVar1 != in_EAX + 0xb);
  local_10 = param_1;
  for (iVar5 = 0; iVar5 <= param_3; iVar5 = iVar5 + 1) {
    uVar3 = 0;
    piVar1 = in_EAX;
    do {
      if (*piVar1 == -1) {
        iVar2 = local_10;
        if (local_10 < 0) {
          iVar2 = DAT_0047657c + local_10;
        }
        if (DAT_0047657c <= iVar2) {
          iVar2 = iVar2 - DAT_0047657c;
        }
        iVar2 = FUN_004052ee(iVar2,uVar3);
        *piVar1 = iVar2;
        if (unaff_EBX == iVar2) {
          *piVar1 = -1;
        }
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while ((int)uVar3 < 0xb);
    local_10 = local_10 + local_20;
  }
  local_14 = param_1;
  for (iVar5 = 0; iVar5 <= param_4; iVar5 = iVar5 + 1) {
    uVar3 = 0;
    piVar1 = param_2;
    do {
      iVar2 = local_14;
      if (*piVar1 == -1) {
        for (; iVar2 < 0; iVar2 = iVar2 + DAT_0047657c) {
        }
        for (; DAT_0047657c <= iVar2; iVar2 = iVar2 - DAT_0047657c) {
        }
        iVar2 = FUN_004052ee(iVar2,uVar3);
        *piVar1 = iVar2;
        if (unaff_EBX == iVar2) {
          *piVar1 = -1;
        }
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while ((int)uVar3 < 0xb);
    local_14 = local_14 - local_20;
  }
  return;
}


