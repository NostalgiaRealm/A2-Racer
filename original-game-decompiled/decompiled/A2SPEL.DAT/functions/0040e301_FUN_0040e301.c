
/* ==== FUN_0040e301 @ 0040e301 ==== 
 * signature: undefined __watcall FUN_0040e301(undefined4 param_1)
 * body: 0040e301-0040e342;0040e346-0040e374;0040e378-0040ec54
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040e343-0040e345 0040e375-0040e377
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_0040e301(longlong *param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  byte *in_ECX;
  uint uVar8;
  int extraout_EDX;
  int extraout_EDX_00;
  int *piVar9;
  uint extraout_EDX_01;
  byte *extraout_EDX_02;
  int extraout_EDX_03;
  uint extraout_EDX_04;
  undefined4 extraout_EDX_05;
  int extraout_EDX_06;
  int extraout_EDX_07;
  uint extraout_EDX_08;
  uint extraout_EDX_09;
  uint extraout_EDX_10;
  undefined4 extraout_EDX_11;
  uint extraout_EDX_12;
  int extraout_EDX_13;
  uint extraout_EDX_14;
  uint extraout_EDX_15;
  undefined4 extraout_EDX_16;
  undefined4 extraout_EDX_17;
  undefined4 extraout_EDX_18;
  int extraout_EDX_19;
  undefined4 uVar10;
  undefined4 extraout_EDX_20;
  int extraout_EDX_21;
  uint extraout_EDX_22;
  int extraout_EDX_23;
  byte *in_EBX;
  byte *pbVar11;
  int unaff_EBP;
  int iVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined1 local_a4 [44];
  int local_78 [11];
  byte *local_4c [3];
  int local_40;
  byte *local_3c;
  byte *local_38;
  byte *local_34 [2];
  int local_2c;
  byte *local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  local_28 = (byte *)0x0;
  if (*(int *)(DAT_0047513c + 0x18 + (int)param_1 * 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)((int)param_1 * 7),DAT_0047513c,(uint)in_EBX,in_ECX);
  }
  if (*(int *)(DAT_0047513c + 0xc + (int)param_1 * 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,DAT_0047513c,(uint)in_EBX,in_ECX);
  }
  piVar13 = (int *)(DAT_0047513c + (int)param_1 * 0x1c);
  iVar12 = *piVar13 * 0x100 + DAT_00473008;
  local_1c = *(int *)(iVar12 + 200);
  debugmsg(local_1c,*piVar13,in_EBX);
  uVar2 = *(int *)(iVar12 + 0xc4) - *(int *)(iVar12 + 0xd4);
  uVar8 = (int)uVar2 >> 0x1f;
  iVar3 = (uVar2 ^ uVar8) - uVar8;
  if (2 < iVar3) {
    debugmsg(iVar3,uVar8,in_EBX);
  }
  if (*(int *)(iVar12 + 0xd8) == 1) {
    local_24 = 0;
    local_20 = 3;
    in_EBX = (byte *)0x1;
  }
  if (*(int *)(iVar12 + 0xd8) == 0) {
    in_EBX = (byte *)0xffffffff;
    local_24 = 10;
    local_20 = 7;
  }
  local_3c = in_EBX + local_1c;
  local_38 = (byte *)(local_1c - (int)in_EBX);
  local_40 = local_1c;
  pbVar11 = (byte *)*piVar13;
  uVar14 = FUN_0040d5d2(*(int *)(iVar12 + 0xc4),local_78,9,3,*(int *)(iVar12 + 0xd8));
  uVar4 = debugmsg((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),pbVar11);
  pbVar11 = (byte *)0x0;
  iVar3 = 0;
  do {
    uVar4 = debugmsg(uVar4,iVar3 + 4,pbVar11);
    pbVar11 = pbVar11 + 1;
    iVar3 = extraout_EDX;
  } while ((int)pbVar11 < 0xb);
  debugmsg(uVar4,extraout_EDX,pbVar11);
  pbVar11 = (byte *)0x0;
  iVar3 = 0;
  do {
    debugmsg(*(undefined4 *)((int)local_78 + iVar3),iVar3 + 4,pbVar11);
    pbVar11 = pbVar11 + 1;
    iVar3 = extraout_EDX_00;
  } while ((int)pbVar11 < 0xb);
  local_4c[0] = (byte *)FUN_0040d80e(local_40,(int)local_a4,(int *)local_34);
  if ((local_1c == local_20) || (local_1c == local_24)) {
    if (local_1c == local_20) {
      local_3c = local_38;
    }
    local_4c[1] = (byte *)FUN_0040d80e((int)local_3c,(int)local_a4,(int *)(local_34 + 1));
    pbVar11 = (byte *)0x2;
  }
  else {
    local_4c[1] = (byte *)FUN_0040d80e((int)local_3c,(int)local_a4,(int *)(local_34 + 1));
    local_4c[2] = (byte *)FUN_0040d80e((int)local_38,(int)local_a4,&local_2c);
    pbVar11 = (byte *)0x3;
  }
  piVar9 = (int *)(DAT_00475140 + piVar13[5] * 0xc);
  if (piVar9[1] != -1) {
    if (*(float *)(iVar12 + 0x4c) != (float)_DAT_0044512b) {
      fVar1 = *(float *)(iVar12 + 0x4c) * _DAT_00445133;
      *(float *)(iVar12 + 0x4c) = fVar1;
      if ((float)_DAT_0044512b <= fVar1) {
        return;
      }
      *(undefined4 *)(iVar12 + 0x4c) = 0x40000000;
      return;
    }
    if (piVar9[2] == 0) {
      return;
    }
    piVar9[2] = piVar9[2] + -1;
    iVar3 = piVar13[5] * 0xc + DAT_00475140;
    if (*(int *)(iVar3 + 8) != 0) {
      return;
    }
    *(undefined4 *)(iVar3 + 4) = 0xffffffff;
    return;
  }
  iVar3 = piVar13[5] * 0xc;
  if (*piVar9 == 4) {
    piVar13[1] = local_24;
    iVar3 = DAT_00475140;
    piVar9 = (int *)(piVar13[5] * 0xc);
    piVar13[2] = (int)(float)*(int *)((int)piVar9 + DAT_00475140 + 8);
    iVar7 = DAT_00476774;
    fVar1 = *(float *)(iVar12 + 0x4c);
    iVar3 = CONCAT22((short)((uint)iVar3 >> 0x10),
                     (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                     (ushort)(fVar1 == 0.0) << 0xe);
    if ((fVar1 == 0.0) != 0) {
      piVar9 = (int *)(*(int *)(iVar12 + 0xdc) * 0x4b);
      *(undefined4 *)((int)piVar9 + DAT_00476774 + 0x47) = 0xffffffff;
      iVar3 = iVar7;
    }
  }
  debugmsg(iVar3,piVar9,pbVar11);
  if (local_28 == (byte *)0x0) {
    uVar4 = debugmsg(0,extraout_EDX_01,pbVar11);
    if (pbVar11 == (byte *)0x2) {
      pbVar11 = (byte *)0x2;
      if (local_4c[1] == local_4c[0]) {
        if ((int)local_4c[1] < 2) {
          pbVar6 = (byte *)((uint)local_4c[1] ^ (uint)local_4c[0]);
        }
        else {
          uVar2 = piVar13[1] - local_40 >> 0x1f;
          pbVar11 = (byte *)((piVar13[1] - local_40 ^ uVar2) - uVar2);
          uVar2 = piVar13[1] - (int)local_3c >> 0x1f;
          debugmsg(s_Both_lanes_of_equal_status_00444cbb,
                   (piVar13[1] - (int)local_3c ^ uVar2) - uVar2,pbVar11);
          if ((int)pbVar11 <= (int)extraout_EDX_02) {
            pcVar5 = s_Current_lane_is_closer_to_prefer_00444d07;
            pbVar6 = extraout_EDX_02;
            goto LAB_0040e754;
          }
          pcVar5 = s_Other_lane_is_closer_to_preferre_00444cd7;
          pbVar6 = extraout_EDX_02;
LAB_0040e721:
          debugmsg(pcVar5,pbVar6,pbVar11);
          *(byte **)(iVar12 + 0xcc) = local_3c;
          pbVar6 = (byte *)0x1;
        }
      }
      else {
        if ((int)local_4c[0] < (int)local_4c[1]) {
          pcVar5 = s_SWITCHING_to_other_lane____00444d37;
          pbVar6 = local_4c[0];
          goto LAB_0040e721;
        }
        pcVar5 = s_STAYING_in_current_lane____00444d53;
        pbVar6 = local_4c[0];
LAB_0040e754:
        debugmsg(pcVar5,pbVar6,pbVar11);
        pbVar6 = (byte *)0x0;
      }
      iVar3 = (int)pbVar6 * 4;
      if (1 < (int)local_4c[(int)pbVar6]) goto LAB_0040e786;
      debugmsg(pbVar6,iVar3,pbVar11);
      local_34[0] = *(byte **)((int)local_34 + extraout_EDX_03);
    }
    else {
      pbVar11 = local_4c[1];
      debugmsg(uVar4,local_4c[2],local_4c[1]);
      if (((int)local_4c[0] < (int)local_4c[1]) || ((int)local_4c[0] < (int)local_4c[2])) {
        debugmsg(local_4c[0],extraout_EDX_05,pbVar11);
        pbVar11 = local_4c[1];
        if (local_4c[2] == local_4c[1]) {
          if (1 < (int)local_4c[2]) {
            uVar2 = piVar13[1] - (int)local_3c >> 0x1f;
            pbVar11 = (byte *)((piVar13[1] - (int)local_3c ^ uVar2) - uVar2);
            uVar2 = piVar13[1] - (int)local_38 >> 0x1f;
            iVar3 = (piVar13[1] - (int)local_38 ^ uVar2) - uVar2;
            pbVar6 = (byte *)debugmsg(iVar3,iVar3,pbVar11);
            iVar3 = extraout_EDX_07;
            if (extraout_EDX_07 < (int)pbVar11) goto LAB_0040e83b;
LAB_0040e823:
            debugmsg(pbVar6,iVar3,pbVar11);
            uVar2 = extraout_EDX_08;
            goto LAB_0040e82b;
          }
          uVar2 = *(uint *)(local_34[0] + 0x10);
          *(uint *)(iVar12 + 0x4c) = uVar2;
        }
        else {
          pbVar6 = local_4c[2];
          iVar3 = extraout_EDX_06;
          if ((int)local_4c[2] <= (int)local_4c[1]) goto LAB_0040e823;
LAB_0040e83b:
          debugmsg(pbVar6,iVar3,pbVar11);
          uVar2 = extraout_EDX_09;
LAB_0040e843:
          unaff_EBP = 2;
          pbVar6 = local_38;
LAB_0040e84c:
          *(byte **)(iVar12 + 0xcc) = pbVar6;
        }
      }
      else {
        debugmsg(s_Current_lane_is_one_of_the_best__00444ea8,extraout_EDX_05,pbVar11);
        if (local_4c[0] == local_4c[1]) {
          uVar2 = piVar13[1] - (int)local_3c >> 0x1f;
          pbVar11 = (byte *)((piVar13[1] - (int)local_3c ^ uVar2) - uVar2);
          uVar2 = piVar13[1] - local_40 >> 0x1f;
          if ((int)pbVar11 < (int)((piVar13[1] - local_40 ^ uVar2) - uVar2)) {
LAB_0040e82b:
            unaff_EBP = 1;
            pbVar6 = local_3c;
            goto LAB_0040e84c;
          }
        }
        else {
          uVar2 = extraout_EDX_10;
          if (local_4c[2] == local_4c[0]) {
            uVar2 = piVar13[1] - local_40 >> 0x1f;
            pbVar11 = (byte *)((piVar13[1] - local_40 ^ uVar2) - uVar2);
            uVar2 = piVar13[1] - (int)local_38 >> 0x1f;
            if ((int)((piVar13[1] - (int)local_38 ^ uVar2) - uVar2) < (int)pbVar11)
            goto LAB_0040e843;
          }
        }
        unaff_EBP = 0;
      }
      if (1 < (int)local_4c[unaff_EBP]) {
LAB_0040e8fb:
        pbVar6 = (byte *)piVar13[2];
        *(byte **)(iVar12 + 0x4c) = pbVar6;
        goto LAB_0040ec39;
      }
      local_34[0] = local_34[unaff_EBP];
    }
LAB_0040ea09:
    uVar2 = *(uint *)(local_34[0] + 0x10);
    *(uint *)(iVar12 + 0x4c) = uVar2;
    pbVar6 = local_34[0];
  }
  else {
    pbVar6 = local_28;
    uVar2 = extraout_EDX_01;
    if ((byte *)0x1 < local_28) goto LAB_0040ec39;
    uVar4 = debugmsg(local_28,extraout_EDX_01,pbVar11);
    if (pbVar11 != (byte *)0x2) {
      uVar4 = debugmsg(uVar4,extraout_EDX_11,pbVar11);
      if (1 < (int)local_4c[0]) {
        uVar2 = piVar13[1] - local_40 >> 0x1f;
        pbVar11 = (byte *)((piVar13[1] - local_40 ^ uVar2) - uVar2);
        iVar3 = piVar13[1];
        uVar8 = iVar3 - (int)local_3c >> 0x1f;
        uVar2 = piVar13[1] - (int)local_38 >> 0x1f;
        uVar2 = (piVar13[1] - (int)local_38 ^ uVar2) - uVar2;
        *(int *)(iVar12 + 0x4c) = piVar13[2];
        iVar7 = 0;
        if ((1 < (int)local_4c[1]) &&
           ((int)((iVar3 - (int)local_3c ^ uVar8) - uVar8) < (int)pbVar11)) {
          iVar7 = 1;
        }
        if ((1 < (int)local_4c[2]) && ((int)uVar2 < (int)pbVar11)) {
          iVar7 = 2;
        }
        pbVar6 = (byte *)(&local_40)[iVar7];
LAB_0040e9a4:
        *(byte **)(iVar12 + 0xcc) = pbVar6;
        goto LAB_0040ec39;
      }
      debugmsg(uVar4,extraout_EDX_16,pbVar11);
      if (local_4c[1] != local_4c[2]) {
        debugmsg((uint)((int)local_4c[1] <= (int)local_4c[2]),
                 ((int)local_4c[1] <= (int)local_4c[2]) + 1,pbVar11);
        iVar3 = extraout_EDX_23 * 4;
        pbVar11 = local_4c[0];
        if (local_4c[0] == local_4c[extraout_EDX_23]) {
          if (*(float *)(local_34[0] + 0x10) < *(float *)(local_34[extraout_EDX_23] + 0x10)) {
            *(int *)(iVar12 + 0xcc) = (&local_40)[extraout_EDX_23];
            local_34[0] = local_34[extraout_EDX_23];
          }
          iVar3 = *(int *)(local_34[0] + 0x10);
          *(int *)(iVar12 + 0x4c) = iVar3;
        }
        else {
          *(int *)(iVar12 + 0xcc) = (&local_40)[extraout_EDX_23];
          local_34[0] = (byte *)piVar13[2];
          *(byte **)(iVar12 + 0x4c) = local_34[0];
        }
LAB_0040ebb9:
        pbVar6 = (byte *)debugmsg(local_34[0],iVar3,pbVar11);
        uVar2 = extraout_EDX_22;
        goto LAB_0040ec39;
      }
      debugmsg(local_4c[1],extraout_EDX_17,pbVar11);
      if (local_4c[1] == local_4c[0]) {
        debugmsg(local_4c[1],extraout_EDX_18,pbVar11);
        if ((*(float *)(local_34[0] + 0x10) < *(float *)(local_34[1] + 0x10)) ||
           (*(float *)(local_34[0] + 0x10) < *(float *)(local_2c + 0x10))) {
          if (*(float *)(local_2c + 0x10) <= *(float *)(local_34[1] + 0x10)) {
            uVar2 = *(uint *)(local_34[1] + 0x10);
            *(uint *)(iVar12 + 0x4c) = uVar2;
            pbVar6 = local_3c;
          }
          else {
            uVar2 = *(uint *)(local_2c + 0x10);
            *(uint *)(iVar12 + 0x4c) = uVar2;
            pbVar6 = local_38;
          }
          goto LAB_0040e9a4;
        }
      }
      else {
        debugmsg(local_4c[1],extraout_EDX_18,pbVar11);
        if ((int)local_4c[0] < (int)local_4c[1]) {
          uVar2 = piVar13[1] - (int)local_3c >> 0x1f;
          pbVar11 = (byte *)((piVar13[1] - (int)local_3c ^ uVar2) - uVar2);
          uVar2 = piVar13[1] - (int)local_38 >> 0x1f;
          iVar3 = (piVar13[1] - (int)local_38 ^ uVar2) - uVar2;
          uVar4 = debugmsg(iVar3,iVar3,pbVar11);
          if (extraout_EDX_19 < (int)pbVar11) {
            uVar10 = 2;
          }
          else {
            uVar10 = 1;
          }
          uVar4 = debugmsg(uVar4,uVar10,pbVar11);
          debugmsg(uVar4,extraout_EDX_20,pbVar11);
          *(int *)(iVar12 + 0xcc) = (&local_40)[extraout_EDX_21];
          local_34[0] = (byte *)piVar13[2];
          *(byte **)(iVar12 + 0x4c) = local_34[0];
          iVar3 = extraout_EDX_21;
          goto LAB_0040ebb9;
        }
      }
      goto LAB_0040ea09;
    }
    uVar4 = debugmsg(uVar4,extraout_EDX_11,(byte *)0x2);
    if ((int)local_4c[0] < 2) {
      uVar2 = extraout_EDX_12;
      if (local_4c[0] == local_4c[1]) {
        pbVar6 = local_34[0];
        if (*(float *)(local_34[0] + 0x10) < *(float *)(local_34[1] + 0x10)) {
          *(byte **)(iVar12 + 0xcc) = local_3c;
          pbVar6 = local_34[1];
        }
        uVar2 = *(uint *)(pbVar6 + 0x10);
        *(uint *)(iVar12 + 0x4c) = uVar2;
      }
      if ((int)local_4c[1] <= (int)local_4c[0]) goto LAB_0040ea09;
      *(byte **)(iVar12 + 0xcc) = local_3c;
      goto LAB_0040e8fb;
    }
    debugmsg(uVar4,extraout_EDX_12,pbVar11);
    pbVar6 = local_4c[1];
    iVar3 = extraout_EDX_13;
    if ((int)local_4c[0] <= (int)local_4c[1]) {
      debugmsg(local_4c[1],extraout_EDX_13,pbVar11);
      uVar2 = piVar13[1] - local_40 >> 0x1f;
      pbVar11 = (byte *)((piVar13[1] - local_40 ^ uVar2) - uVar2);
      uVar2 = piVar13[1] - (int)local_3c >> 0x1f;
      iVar3 = (piVar13[1] - (int)local_3c ^ uVar2) - uVar2;
      pbVar6 = (byte *)debugmsg(iVar3,iVar3,pbVar11);
      *(int *)(iVar12 + 0x4c) = piVar13[2];
      uVar2 = extraout_EDX_14;
      if ((int)pbVar11 <= (int)extraout_EDX_14) goto LAB_0040ec39;
      debugmsg(pbVar6,extraout_EDX_14,pbVar11);
      pbVar6 = local_3c;
      uVar2 = extraout_EDX_15;
      goto LAB_0040e9a4;
    }
LAB_0040e786:
    pbVar6 = (byte *)debugmsg(pbVar6,iVar3,pbVar11);
    *(int *)(iVar12 + 0x4c) = piVar13[2];
    uVar2 = extraout_EDX_04;
  }
LAB_0040ec39:
  debugmsg(pbVar6,uVar2,pbVar11);
  return;
}


