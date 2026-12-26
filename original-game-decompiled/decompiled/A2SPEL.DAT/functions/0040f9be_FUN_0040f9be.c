
/* ==== FUN_0040f9be @ 0040f9be ==== 
 * signature: undefined __watcall FUN_0040f9be(void)
 * body: 0040f9be-0040fdb3
 */

void __watcall FUN_0040f9be(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint extraout_EAX;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  int local_40 [3];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar5 = DAT_0045b250;
  piVar1 = (int *)FUN_004051fe(s_radar_cpp_0044580d,0x13c);
  local_28 = *piVar1;
  iVar2 = get_surface_ptr_4(DAT_004751a0,local_40);
  local_34 = iVar2;
  FUN_0040f8f3(iVar2,local_40[0]);
  local_40[0] = local_40[0] / 2;
  puVar3 = (undefined4 *)(DAT_00475168 * 2 + iVar2 + DAT_0047516c * local_40[0] * 2);
  if (DAT_00475170 == 0) {
    *puVar3 = DAT_004751b0;
    *(undefined4 *)(DAT_00475168 * 2 + iVar2 + (DAT_0047516c + 1) * local_40[0] * 2) = DAT_004751b0;
  }
  else if (DAT_00475170 == 1) {
    *puVar3 = DAT_004751b0;
    *(undefined4 *)(DAT_00475168 * 2 + iVar2 + (DAT_0047516c + 1) * local_40[0] * 2) = DAT_004751b0;
    *(undefined4 *)(DAT_0047516c * local_40[0] * 2 + DAT_00475168 * 2 + iVar2 + 4) = DAT_004751b0;
    *(undefined4 *)((DAT_0047516c + 1) * local_40[0] * 2 + DAT_00475168 * 2 + iVar2 + 4) =
         DAT_004751b0;
    *(undefined4 *)(DAT_00475168 * 2 + iVar2 + (DAT_0047516c + 2) * local_40[0] * 2) = DAT_004751b0;
    *(undefined4 *)(DAT_00475168 * 2 + iVar2 + local_40[0] * (DAT_0047516c + 3) * 2) = DAT_004751b0;
    uVar4 = DAT_004751b0;
    *(undefined4 *)(DAT_00475168 * 2 + iVar2 + (DAT_0047516c + 2) * local_40[0] * 2 + 4) =
         DAT_004751b0;
    *(undefined4 *)(iVar2 + DAT_00475168 * 2 + 4 + (DAT_0047516c + 3) * local_40[0] * 2) = uVar4;
  }
  local_30 = 0;
  local_28 = local_28 + -10;
  local_24 = (-iVar5 & 0x3ffU) << 2;
  local_2c = iVar2;
  do {
    if ((-1 < local_28) && (local_28 < DAT_0047656c + -1)) {
      uVar6 = 0;
      do {
        iVar5 = FUN_004052ee(local_28,uVar6);
        if ((iVar5 != -1) && (iVar5 != 0)) {
          __CHP();
          __CHP();
          __CHP();
          fVar7 = __CHP();
          local_20 = (int)ROUND(fVar7);
          fVar7 = __CHP();
          local_1c = (int)ROUND(fVar7);
          uVar4 = DAT_004751b4;
          if ((2 < extraout_EAX) &&
             ((uVar4 = DAT_004751c0, 3 < extraout_EAX && (uVar4 = DAT_004751b4, extraout_EAX == 4)))
             ) {
            uVar4 = DAT_004751bc;
          }
          if ((((0 < local_20) && (local_20 < DAT_00475160 + -4)) && (0 < local_1c)) &&
             (local_1c < DAT_00475164 + -4)) {
            iVar5 = local_20 * 2 + local_2c;
            iVar2 = local_1c + 1;
            puVar3 = (undefined4 *)(local_1c * local_40[0] * 2 + iVar5);
            if (DAT_00475170 == 0) {
              *puVar3 = uVar4;
              *(undefined4 *)(iVar5 + local_40[0] * iVar2 * 2) = uVar4;
            }
            else if (DAT_00475170 == 1) {
              *puVar3 = uVar4;
              *(undefined4 *)(iVar5 + local_40[0] * iVar2 * 2) = uVar4;
              *(undefined4 *)(iVar5 + 4 + local_1c * local_40[0] * 2) = uVar4;
              *(undefined4 *)(iVar5 + 4 + local_40[0] * iVar2 * 2) = uVar4;
              *(undefined4 *)(iVar5 + local_40[0] * (local_1c + 2) * 2) = uVar4;
              *(undefined4 *)(iVar5 + local_40[0] * (local_1c + 3) * 2) = uVar4;
              *(undefined4 *)(iVar5 + 4 + local_40[0] * (local_1c + 2) * 2) = uVar4;
              *(undefined4 *)(iVar5 + 4 + (local_1c + 3) * local_40[0] * 2) = uVar4;
            }
          }
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < 0xb);
    }
    local_28 = local_28 + 1;
    local_30 = local_30 + 1;
  } while (local_30 < 0x14);
  reset_surface_ptr_2();
  return;
}


