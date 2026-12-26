
/* ==== strtod_ @ 0043bbee ==== 
 * signature: float10 __watcall strtod_(uint param_1, undefined4 * param_2)
 * body: 0043bbee-0043bde0
 */

float10 __watcall strtod_(uint param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *in_EAX;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  uint extraout_ECX;
  byte bVar7;
  uint uVar6;
  undefined4 extraout_EDX;
  int iVar8;
  int iVar9;
  float10 extraout_ST0;
  undefined4 local_40;
  byte local_3c [20];
  undefined8 local_28;
  int local_20;
  byte *local_1c;
  byte *local_18;
  
  for (pbVar2 = in_EAX; (bVar7 = *pbVar2, bVar7 == 0x20 || ((8 < bVar7 && (bVar7 < 0xe))));
      pbVar2 = pbVar2 + 1) {
  }
  uVar4 = param_1 & 0xffffff00;
  pbVar3 = pbVar2 + 1;
  if ((bVar7 != 0x2b) && (pbVar3 = pbVar2, bVar7 == 0x2d)) {
    uVar4 = CONCAT31((int3)(param_1 >> 8),1);
    pbVar3 = pbVar2 + 1;
  }
  iVar8 = 0;
  bVar7 = 0x30;
  local_20 = 0;
  local_18 = in_EAX;
  while( true ) {
    while( true ) {
      bVar1 = *pbVar3;
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),CONCAT11((char)uVar4,(char)uVar4)) & 0xffff08ff;
      pbVar2 = pbVar3 + 1;
      if (bVar1 != 0x2e) break;
      if ((uVar4 >> 8 & 0xff) != 0) goto LAB_0043bc7b;
      uVar4 = uVar4 | 8;
      pbVar3 = pbVar2;
    }
    if ((bVar1 < 0x30) || (0x39 < bVar1)) break;
    if ((uVar4 >> 8 & 0xff) != 0) {
      local_20 = local_20 + 1;
    }
    bVar7 = bVar7 | bVar1;
    if (bVar7 != 0x30) {
      if (iVar8 < 0x11) {
        local_3c[iVar8] = bVar1;
      }
      iVar8 = iVar8 + 1;
    }
    uVar4 = uVar4 | 4;
    pbVar3 = pbVar2;
  }
LAB_0043bc7b:
  iVar9 = 0;
  if (((CONCAT11((char)uVar4,bVar1) & 0x4ff) >> 8 != 0) &&
     ((bVar1 == 0x65 || (local_18 = pbVar3, bVar1 == 0x45)))) {
    local_18 = pbVar3 + 2;
    if ((*pbVar2 != 0x2b) && (local_18 = pbVar2, *pbVar2 == 0x2d)) {
      uVar4 = uVar4 | 2;
      local_18 = pbVar3 + 2;
    }
    uVar4 = uVar4 & 0xfffffffb;
    for (; (uVar6 = (uint)*local_18, 0x2f < uVar6 && (uVar6 < 0x3a)); local_18 = local_18 + 1) {
      if (iVar9 < 1000) {
        iVar9 = uVar6 + iVar9 * 10 + -0x30;
      }
      uVar4 = uVar4 | 4;
    }
    if ((uVar4 & 2) != 0) {
      iVar9 = -iVar9;
    }
    local_1c = pbVar3;
    if ((uVar4 & 4) == 0) {
      local_18 = pbVar3;
    }
  }
  iVar9 = iVar9 - local_20;
  if (0x11 < iVar8) {
    iVar9 = iVar9 + iVar8 + -0x11;
    iVar8 = 0x11;
  }
  for (; (0 < iVar8 && (local_3c[iVar8 + -1] == 0x30)); iVar8 = iVar8 + -1) {
    iVar9 = iVar9 + 1;
  }
  local_40 = param_2;
  if (iVar8 == 0) {
    local_28 = 0.0;
    goto LAB_0043bdc9;
  }
  local_3c[iVar8] = 0;
  __ZBuf2F(local_3c,&local_28);
  iVar8 = iVar9 + -1 + iVar8;
  if (iVar8 < 0x135) {
    if (iVar8 < -0x134) {
      uVar5 = 0;
      __set_ERANGE_(iVar8,extraout_EDX);
      local_28 = (double)CONCAT44(uVar5,uVar5);
      goto LAB_0043bdc9;
    }
    if (iVar9 != 0) {
      _Scale10V_(uVar4,local_28._4_4_,(undefined4)local_28,local_28._4_4_,iVar9);
      local_28 = (double)extraout_ST0;
      uVar4 = extraout_ECX;
    }
    if ((uVar4 & 1) == 0) goto LAB_0043bdc9;
  }
  else {
    __set_ERANGE_(iVar8,extraout_EDX);
    if ((uVar4 & 1) == 0) {
      local_28 = (double)CONCAT44(DAT_00457638,DAT_00457634);
      goto LAB_0043bdc9;
    }
    local_28 = (double)CONCAT44(DAT_00457638,DAT_00457634);
  }
  local_28 = -local_28;
LAB_0043bdc9:
  if (local_40 != (undefined4 *)0x0) {
    *local_40 = local_18;
  }
  return (float10)local_28;
}


