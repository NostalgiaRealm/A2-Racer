
/* ==== FUN_0040ec55 @ 0040ec55 ==== 
 * signature: undefined8 __watcall FUN_0040ec55(undefined8 * __return_storage_ptr__, undefined4 param_1, char * param_2)
 * body: 0040ec55-0040ec57
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall FUN_0040ec55(undefined8 *__return_storage_ptr__,char *param_1,char *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  ushort extraout_var;
  undefined2 extraout_var_00;
  byte *in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar11;
  uint uVar12;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 extraout_EDX_13;
  uint uVar13;
  byte *pbVar14;
  char *unaff_EDI;
  int *piVar15;
  ushort uVar16;
  float10 fVar17;
  undefined8 uVar18;
  int aiStack_98 [11];
  int aiStack_6c [11];
  undefined8 uStack_40;
  double dStack_38;
  undefined8 uStack_30;
  float fStack_28;
  int iStack_24;
  uint uStack_20;
  float fStack_1c;
  int iStack_18;
  int iStack_14;
  
  *unaff_EDI = *unaff_EDI + (char)((uint)param_2 >> 8);
  cRamfe0040ed = cRamfe0040ed + (char)((uint)param_1 >> 8);
  in((short)param_1);
  *param_1 = *param_1 + (char)in_ECX;
  iVar5 = in((short)param_1);
  puVar6 = (undefined8 *)(iVar5 + 1);
  param_2[0x51] = param_2[0x51] + (char)param_1;
  if (*(int *)((int)DAT_0047513c + (int)puVar6 * 0x1c + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_0047513c,param_1,(int)puVar6 * 7,in_ECX);
  }
  if (*(int *)((int)DAT_0047513c + (int)puVar6 * 0x1c + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_0047513c,param_1,(int)puVar6 * 7,in_ECX);
  }
  uVar13 = (int)puVar6 * 0x1c;
  piVar15 = (int *)((int)DAT_0047513c + uVar13);
  iVar5 = *piVar15 * 0x100 + DAT_00473008;
  puVar7 = (undefined8 *)piVar15[4];
  switch(puVar7) {
  case (undefined8 *)0x0:
  case (undefined8 *)0x1:
    break;
  case (undefined8 *)0x2:
    iStack_14 = *(int *)(iVar5 + 200);
    debugmsg(iStack_14,*piVar15,(byte *)piVar15[1]);
    uVar13 = *(int *)(iVar5 + 0xc4) - (int)*(byte **)(iVar5 + 0xd4);
    uVar12 = (int)uVar13 >> 0x1f;
    iVar8 = (uVar13 ^ uVar12) - uVar12;
    if (2 < iVar8) {
      debugmsg(iVar8,uVar12,*(byte **)(iVar5 + 0xd4));
    }
    if (*(int *)(iVar5 + 0xd8) == 1) {
      iStack_18 = 1;
    }
    if (*(int *)(iVar5 + 0xd8) == 0) {
      iStack_18 = -1;
    }
    pbVar14 = (byte *)*piVar15;
    uVar18 = FUN_0040d5d2(*(int *)(iVar5 + 0xc4),aiStack_6c,9,3,*(int *)(iVar5 + 0xd8));
    uVar11 = extraout_ECX;
    uVar9 = debugmsg((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),pbVar14);
    iVar8 = piVar15[1];
    if (iVar8 == iStack_14) {
      debugmsg(s__>_Driving_in_slow_lane_004452c0,iVar8,pbVar14);
      if (aiStack_98[iStack_14] == -1) {
        pcVar10 = s__>_Nothing_in_sight__004452da;
        uVar11 = 0xffffffff;
        goto LAB_0040ee33;
      }
      pbVar14 = (byte *)(aiStack_98[iStack_14] * 0x100 + DAT_00473008);
      fVar17 = FUN_0040d7ed(uVar11,iVar5);
      fStack_28 = (float)fVar17;
      debugmsg(s__>_TARGET____d_______Range_to_ta_004452f1,extraout_EDX,pbVar14);
      if ((float)_DAT_004456a2 < fStack_28) {
        if ((float)_DAT_004456aa <= fStack_28) {
          pcVar10 = s___>_max_range______>_DOING_NOTHI_004453ee;
          uVar11 = extraout_EDX_00;
LAB_0040ee33:
          puVar6 = (undefined8 *)debugmsg(pcVar10,uVar11,pbVar14);
          *(int *)(iVar5 + 0x4c) = piVar15[2];
          return puVar6;
        }
        debugmsg(s___>_Normal_range_004453ae,extraout_EDX_00,pbVar14);
        if (*(float *)(pbVar14 + 0x10) < (float)piVar15[2]) {
          pcVar10 = s___>_PREPARING_TO_OVERTAKE_004453c2;
          uVar11 = extraout_EDX_05;
          goto LAB_0040ee33;
        }
        pcVar10 = s___>_FOLLOWING_004453de;
        uVar11 = extraout_EDX_05;
LAB_0040ef47:
        uVar13 = debugmsg(pcVar10,uVar11,pbVar14);
        fVar1 = *(float *)(pbVar14 + 0x10);
        *(float *)(iVar5 + 0x4c) = fVar1;
        goto LAB_0040f1e4;
      }
      debugmsg(s___>_Too_close__00445322,extraout_EDX_00,pbVar14);
      fVar1 = (float)piVar15[2];
      fVar2 = *(float *)(pbVar14 + 0x10);
      iVar8 = iStack_14 + iStack_18;
      uVar16 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
               (ushort)(fVar2 == fVar1) << 0xe;
      if (fVar2 >= fVar1) {
LAB_0040ef42:
        pcVar10 = (char *)CONCAT22((short)((uint)iStack_18 >> 0x10),uVar16);
        uVar11 = extraout_EDX_01;
        goto LAB_0040ef47;
      }
      fVar1 = *(float *)(iVar5 + 0x10);
      fVar2 = *(float *)(pbVar14 + 0x10);
      uVar16 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
               (ushort)(fVar1 == fVar2) << 0xe;
      if (fVar1 < fVar2) goto LAB_0040ef42;
      if (aiStack_6c[iVar8] == -1) {
        if (aiStack_98[iVar8] == -1) {
          debugmsg(s___>_OVERTAKING_00445333,0xffffffff,pbVar14);
          pcVar10 = s_Normal_exit_covered_for_driver___00445344;
          uVar11 = extraout_EDX_02;
        }
        else {
          fVar17 = FUN_0040d7ed(iVar8,iVar5);
          if (fVar17 <= (float10)_DAT_004456a2) goto LAB_0040ef3a;
          debugmsg(s___>_OVERTAKING_00445367,extraout_EDX_03,pbVar14);
          pcVar10 = s_Normal_exit_covered_for_driver___00445378;
          uVar11 = extraout_EDX_04;
        }
        *(int *)(iVar5 + 0xcc) = iVar8;
        goto LAB_0040eef9;
      }
LAB_0040ef3a:
      uVar13 = *(uint *)(pbVar14 + 0x10);
LAB_0040f1ef:
      *(uint *)(iVar5 + 0x4c) = uVar13;
    }
    else {
      debugmsg(uVar9,iVar8,pbVar14);
      if (aiStack_98[iStack_14] == -1) {
        debugmsg(s__>_Nothing_in_current_lane____0044542e,extraout_EDX_06,(byte *)0xffffffff);
        pbVar14 = (byte *)(iStack_14 - iStack_18);
        if (aiStack_6c[(int)pbVar14] != -1) {
LAB_0040f339:
          puVar6 = (undefined8 *)piVar15[2];
          *(undefined8 **)(iVar5 + 0x4c) = puVar6;
          return puVar6;
        }
        if (aiStack_98[(int)pbVar14] != -1) {
          debugmsg(s___>_Slow_lane_not_emtpy__checkin_00445493,0xffffffff,pbVar14);
          iVar8 = aiStack_98[(int)pbVar14] * 0x100 + DAT_00473008;
          if (*(float *)(iVar8 + 0x10) < (float)piVar15[2]) {
            pcVar10 = s___>_Faster_than_slow_laner____sp_004454ba;
            uVar11 = extraout_EDX_08;
            goto LAB_0040ee33;
          }
          fVar17 = FUN_0040d7ed(iVar8,iVar5);
          fStack_1c = (float)fVar17;
          debugmsg(s____Range_to_target____>>__f___>_c_004454e3,extraout_EDX_09,pbVar14);
          if ((float)_DAT_004456a2 < fStack_1c) {
            if ((float)_DAT_004456aa <= fStack_1c) {
              pcVar10 = s_Normal_exit_covered_for_driver___0044555a;
              *(int *)(iVar5 + 0x4c) = piVar15[2];
              *(byte **)(iVar5 + 0xcc) = pbVar14;
              uVar11 = extraout_EDX_10;
            }
            else {
              debugmsg(s___>_Good_range__switching_back_00445516,extraout_EDX_10,pbVar14);
              fVar1 = *(float *)(iVar8 + 0x10);
              *(byte **)(iVar5 + 0xcc) = pbVar14;
              *(float *)(iVar5 + 0x4c) = fVar1;
              iVar8 = (uint)extraout_var << 0x10;
              if ((float)piVar15[2] < fVar1) {
                iVar8 = piVar15[2];
                *(int *)(iVar5 + 0x4c) = iVar8;
              }
              fVar1 = *(float *)(iVar5 + 0x4c);
              pcVar10 = (char *)CONCAT22((short)((uint)iVar8 >> 0x10),
                                         (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                         (ushort)(fVar1 == 0.0) << 0xe);
              uVar11 = extraout_EDX_11;
              if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
                *(undefined4 *)(iVar5 + 0x4c) = 0;
              }
            }
            goto LAB_0040f175;
          }
          iVar8 = piVar15[2];
          *(int *)(iVar5 + 0x4c) = iVar8;
          fVar1 = *(float *)(iVar5 + 0x4c);
          fVar2 = (float)piVar15[2];
          if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
            return (undefined8 *)
                   CONCAT22((short)((uint)iVar8 >> 0x10),
                            (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
          }
          goto LAB_0040f339;
        }
        debugmsg(s___>_Slow_lane_empty__SWITCHING__0044544e,0xffffffff,pbVar14);
        pcVar10 = s_Normal_exit_covered_for_driver___00445470;
        *(byte **)(iVar5 + 0xcc) = pbVar14;
        uVar11 = extraout_EDX_07;
LAB_0040eef9:
        *(int *)(iVar5 + 0x4c) = piVar15[2];
LAB_0040f175:
        puVar6 = (undefined8 *)debugmsg(pcVar10,uVar11,pbVar14);
        return puVar6;
      }
      iVar8 = iStack_14 - iStack_18;
      pbVar14 = (byte *)(DAT_00473008 + aiStack_98[iStack_14] * 0x100);
      fVar17 = FUN_0040d7ed(iVar8,iVar5);
      dVar4 = (double)fVar17;
      uStack_30._4_4_ = (undefined4)((ulonglong)dVar4 >> 0x20);
      uVar11 = uStack_30._4_4_;
      uStack_30._0_4_ = SUB84(dVar4,0);
      uVar9 = (undefined4)uStack_30;
      uStack_30 = dVar4;
      debugmsg(uVar11,uVar9,pbVar14);
      if (_DAT_004456a2 < uStack_30) {
        if (_DAT_004456aa <= uStack_30) goto LAB_0040f339;
        fVar1 = (float)piVar15[2];
        dStack_38 = (double)fVar1;
        if (*(float *)(pbVar14 + 0x10) < fVar1) goto LAB_0040ef3a;
        pcVar10 = (char *)(iVar8 * 4);
        if (aiStack_6c[iVar8] == -1) {
          if (aiStack_98[iVar8] == -1) {
            iVar3 = piVar15[2];
            uVar11 = extraout_EDX_12;
          }
          else {
            uStack_20 = DAT_00473008 + aiStack_6c[iVar8] * 0x100;
            if (*(float *)(uStack_20 + 0x10) < fVar1) goto LAB_0040f339;
            fVar17 = FUN_0040d7ed(iVar8,iVar5);
            dVar4 = (double)fVar17;
            uStack_40._4_4_ = (undefined4)((ulonglong)dVar4 >> 0x20);
            uVar11 = uStack_40._4_4_;
            uStack_40._0_4_ = SUB84(dVar4,0);
            uVar9 = (undefined4)uStack_40;
            uStack_40 = dVar4;
            debugmsg(uVar11,uVar9,pbVar14);
            if (uStack_40 <= _DAT_004456a2) goto LAB_0040f1db;
            pcVar10 = (char *)CONCAT22(extraout_var_00,
                                       (ushort)(uStack_40 < _DAT_004456aa) << 8 |
                                       (ushort)(NAN(uStack_40) || NAN(_DAT_004456aa)) << 10 |
                                       (ushort)(uStack_40 == _DAT_004456aa) << 0xe);
            uVar11 = extraout_EDX_13;
            if (uStack_40 < _DAT_004456aa) {
              fVar1 = *(float *)(uStack_20 + 0x10);
              *(int *)(iVar5 + 0xcc) = iVar8;
              *(float *)(iVar5 + 0x4c) = fVar1;
              uVar13 = uStack_20 & 0xffff0000;
              if ((float)piVar15[2] < fVar1) {
                uVar13 = piVar15[2];
                *(uint *)(iVar5 + 0x4c) = uVar13;
              }
              fVar1 = *(float *)(iVar5 + 0x4c);
              pcVar10 = (char *)CONCAT22((short)(uVar13 >> 0x10),
                                         (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                         (ushort)(fVar1 == 0.0) << 0xe);
              if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
                *(undefined4 *)(iVar5 + 0x4c) = 0;
              }
              goto LAB_0040f175;
            }
            iVar3 = piVar15[2];
          }
LAB_0040f16c:
          *(int *)(iVar5 + 0x4c) = iVar3;
          *(int *)(iVar5 + 0xcc) = iVar8;
          goto LAB_0040f175;
        }
      }
      else if (aiStack_6c[iVar8] == -1) {
        if (aiStack_98[iVar8] == -1) {
          pcVar10 = s_Normal_exit_covered_for_driver___004455b2;
          iVar3 = piVar15[2];
          uVar11 = 0xffffffff;
          goto LAB_0040f16c;
        }
        iStack_24 = DAT_00473008 + aiStack_98[iVar8] * 0x100;
        if (*(float *)(iVar5 + 0x10) < *(float *)(iStack_24 + 0x10)) {
          uVar11 = *(undefined4 *)(iStack_24 + 0x10);
          *(undefined4 *)(iVar5 + 0x4c) = uVar11;
          *(int *)(iVar5 + 0xcc) = iVar8;
          fVar1 = *(float *)(iVar5 + 0x4c);
          pcVar10 = (char *)CONCAT22((short)((uint)iStack_24 >> 0x10),
                                     (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                     (ushort)(fVar1 == 0.0) << 0xe);
          if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
            *(undefined4 *)(iVar5 + 0x4c) = 0;
          }
          goto LAB_0040f175;
        }
        fVar17 = FUN_0040d7ed(iVar8,iVar5);
        if ((float10)_DAT_004456b2 < fVar17) {
          uVar11 = *(undefined4 *)(iStack_24 + 0x10);
          *(undefined4 *)(iVar5 + 0x4c) = uVar11;
          *(int *)(iVar5 + 0xcc) = iVar8;
          fVar1 = *(float *)(iVar5 + 0x4c);
          pcVar10 = (char *)CONCAT22((short)((uint)iStack_24 >> 0x10),
                                     (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                     (ushort)(fVar1 == 0.0) << 0xe);
          if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
            *(undefined4 *)(iVar5 + 0x4c) = 0;
          }
          goto LAB_0040f175;
        }
      }
LAB_0040f1db:
      uVar13 = *(uint *)(pbVar14 + 0x10);
      *(uint *)(iVar5 + 0x4c) = uVar13;
      fVar1 = *(float *)(iVar5 + 0x4c);
LAB_0040f1e4:
      uVar13 = uVar13 & 0xffff0000;
      if ((float)piVar15[2] < fVar1) {
        uVar13 = piVar15[2];
        goto LAB_0040f1ef;
      }
    }
    fVar1 = *(float *)(iVar5 + 0x4c);
    puVar7 = (undefined8 *)
             CONCAT22((short)(uVar13 >> 0x10),
                      (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                      (ushort)(fVar1 == 0.0) << 0xe);
    if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
      *(undefined4 *)(iVar5 + 0x4c) = 0;
    }
    break;
  case (undefined8 *)0x3:
    puVar7 = (undefined8 *)FUN_0040e301(puVar6);
    break;
  case (undefined8 *)0x4:
    puVar7 = FUN_0040d8aa(puVar6,param_1,uVar13);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)*piVar15,piVar15[4],uVar13,in_ECX);
  }
  return puVar7;
}


