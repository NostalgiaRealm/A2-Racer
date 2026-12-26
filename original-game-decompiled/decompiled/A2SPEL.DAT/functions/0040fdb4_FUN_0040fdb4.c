
/* ==== FUN_0040fdb4 @ 0040fdb4 ==== 
 * signature: undefined __watcall FUN_0040fdb4(void)
 * body: 0040fdb4-00410165
 */

void __watcall FUN_0040fdb4(void)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 *puVar4;
  uint extraout_EAX;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  int local_48 [5];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar5 = DAT_0045b250;
  piVar2 = (int *)FUN_004051fe(s___radar_cpp_0044581d + 2,0x1a7);
  local_28 = *piVar2;
  iVar3 = get_surface_ptr_4(DAT_004751a0,local_48);
  local_34 = iVar3;
  local_2c = iVar3;
  FUN_0040f8f3(iVar3,local_48[0]);
  puVar4 = (undefined2 *)(DAT_0047516c * local_48[0] + DAT_00475168 + iVar3);
  if (DAT_00475170 == 0) {
    *puVar4 = DAT_004751a4;
    *(undefined2 *)(DAT_00475168 + iVar3 + local_48[0] * (DAT_0047516c + 1)) = DAT_004751a4;
  }
  else if (DAT_00475170 == 1) {
    *puVar4 = DAT_004751a4;
    *(undefined2 *)(DAT_00475168 + iVar3 + local_48[0] * (DAT_0047516c + 1)) = DAT_004751a4;
    *(undefined2 *)(DAT_0047516c * local_48[0] + DAT_00475168 + iVar3 + 2) = DAT_004751a4;
    *(undefined2 *)(DAT_00475168 + iVar3 + (DAT_0047516c + 1) * local_48[0] + 2) = DAT_004751a4;
    *(undefined2 *)((DAT_0047516c + 2) * local_48[0] + DAT_00475168 + iVar3) = DAT_004751a4;
    *(undefined2 *)(DAT_00475168 + iVar3 + local_48[0] * (DAT_0047516c + 3)) = DAT_004751a4;
    *(undefined2 *)((DAT_0047516c + 2) * local_48[0] + DAT_00475168 + iVar3 + 2) = DAT_004751a4;
    *(undefined2 *)(iVar3 + DAT_00475168 + 2 + (DAT_0047516c + 3) * local_48[0]) = DAT_004751a4;
  }
  local_30 = 0;
  local_28 = local_28 + -10;
  local_24 = (-iVar5 & 0x3ffU) << 2;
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
          uVar1 = DAT_004751a6;
          if ((2 < extraout_EAX) &&
             ((uVar1 = DAT_004751ac, 3 < extraout_EAX && (uVar1 = DAT_004751a6, extraout_EAX == 4)))
             ) {
            uVar1 = DAT_004751aa;
          }
          if ((((0 < local_20) && (local_20 < DAT_00475160 + -4)) && (0 < local_1c)) &&
             (local_1c < DAT_00475164 + -4)) {
            iVar5 = local_2c + local_20;
            iVar3 = local_1c + 1;
            puVar4 = (undefined2 *)(local_1c * local_48[0] + iVar5);
            if (DAT_00475170 == 0) {
              *puVar4 = uVar1;
              *(undefined2 *)(iVar5 + iVar3 * local_48[0]) = uVar1;
            }
            else if (DAT_00475170 == 1) {
              *puVar4 = uVar1;
              *(undefined2 *)(local_48[0] * iVar3 + iVar5) = uVar1;
              *(undefined2 *)(local_1c * local_48[0] + 2 + iVar5) = uVar1;
              *(undefined2 *)(local_48[0] * iVar3 + 2 + iVar5) = uVar1;
              *(undefined2 *)(iVar5 + local_48[0] * (local_1c + 2)) = uVar1;
              *(undefined2 *)(iVar5 + local_48[0] * (local_1c + 3)) = uVar1;
              *(undefined2 *)((local_1c + 2) * local_48[0] + 2 + iVar5) = uVar1;
              *(undefined2 *)(iVar5 + 2 + (local_1c + 3) * local_48[0]) = uVar1;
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


