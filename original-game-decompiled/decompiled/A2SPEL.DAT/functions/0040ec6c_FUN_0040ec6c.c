
/* ==== FUN_0040ec6c @ 0040ec6c ==== 
 * signature: undefined8 __watcall FUN_0040ec6c(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0040ec6c-0040eca1;0040eca5-0040eccc;0040ecd0-0040ed31;0040ed35-0040f349
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040eca2-0040eca4 0040eccd-0040eccf 0040ed32-0040ed34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
FUN_0040ec6c(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  ushort extraout_var;
  undefined2 extraout_var_00;
  byte *in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar9;
  uint uVar10;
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
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int *piVar14;
  ushort uVar15;
  float10 fVar16;
  undefined8 uVar17;
  int local_a0 [11];
  int local_74 [11];
  undefined8 local_48;
  double local_40;
  undefined8 local_38;
  float local_30;
  int local_2c;
  uint local_28;
  float local_24;
  int local_20;
  int local_1c;
  
  if (*(int *)((int)DAT_0047513c + (int)__return_storage_ptr__ * 0x1c + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_0047513c,param_1,(int)__return_storage_ptr__ * 7,in_ECX);
  }
  if (*(int *)((int)DAT_0047513c + (int)__return_storage_ptr__ * 0x1c + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_0047513c,param_1,(int)__return_storage_ptr__ * 7,in_ECX);
  }
  uVar11 = (int)__return_storage_ptr__ * 0x1c;
  piVar14 = (int *)((int)DAT_0047513c + uVar11);
  iVar13 = *piVar14 * 0x100 + DAT_00473008;
  puVar5 = (undefined8 *)piVar14[4];
  switch(puVar5) {
  case (undefined8 *)0x0:
  case (undefined8 *)0x1:
    break;
  case (undefined8 *)0x2:
    local_1c = *(int *)(iVar13 + 200);
    debugmsg(local_1c,*piVar14,(byte *)piVar14[1]);
    uVar11 = *(int *)(iVar13 + 0xc4) - (int)*(byte **)(iVar13 + 0xd4);
    uVar10 = (int)uVar11 >> 0x1f;
    iVar6 = (uVar11 ^ uVar10) - uVar10;
    if (2 < iVar6) {
      debugmsg(iVar6,uVar10,*(byte **)(iVar13 + 0xd4));
    }
    if (*(int *)(iVar13 + 0xd8) == 1) {
      local_20 = 1;
    }
    if (*(int *)(iVar13 + 0xd8) == 0) {
      local_20 = -1;
    }
    pbVar12 = (byte *)*piVar14;
    uVar17 = FUN_0040d5d2(*(int *)(iVar13 + 0xc4),local_74,9,3,*(int *)(iVar13 + 0xd8));
    uVar9 = extraout_ECX;
    uVar7 = debugmsg((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),pbVar12);
    iVar6 = piVar14[1];
    if (iVar6 == local_1c) {
      debugmsg(s__>_Driving_in_slow_lane_004452c0,iVar6,pbVar12);
      if (local_a0[local_1c] == -1) {
        pcVar8 = s__>_Nothing_in_sight__004452da;
        uVar9 = 0xffffffff;
        goto LAB_0040ee33;
      }
      pbVar12 = (byte *)(local_a0[local_1c] * 0x100 + DAT_00473008);
      fVar16 = FUN_0040d7ed(uVar9,iVar13);
      local_30 = (float)fVar16;
      debugmsg(s__>_TARGET____d_______Range_to_ta_004452f1,extraout_EDX,pbVar12);
      if ((float)_DAT_004456a2 < local_30) {
        if ((float)_DAT_004456aa <= local_30) {
          pcVar8 = s___>_max_range______>_DOING_NOTHI_004453ee;
          uVar9 = extraout_EDX_00;
LAB_0040ee33:
          puVar5 = (undefined8 *)debugmsg(pcVar8,uVar9,pbVar12);
          *(int *)(iVar13 + 0x4c) = piVar14[2];
          return puVar5;
        }
        debugmsg(s___>_Normal_range_004453ae,extraout_EDX_00,pbVar12);
        if (*(float *)(pbVar12 + 0x10) < (float)piVar14[2]) {
          pcVar8 = s___>_PREPARING_TO_OVERTAKE_004453c2;
          uVar9 = extraout_EDX_05;
          goto LAB_0040ee33;
        }
        pcVar8 = s___>_FOLLOWING_004453de;
        uVar9 = extraout_EDX_05;
LAB_0040ef47:
        uVar11 = debugmsg(pcVar8,uVar9,pbVar12);
        fVar1 = *(float *)(pbVar12 + 0x10);
        *(float *)(iVar13 + 0x4c) = fVar1;
        goto LAB_0040f1e4;
      }
      debugmsg(s___>_Too_close__00445322,extraout_EDX_00,pbVar12);
      fVar1 = (float)piVar14[2];
      fVar2 = *(float *)(pbVar12 + 0x10);
      iVar6 = local_1c + local_20;
      uVar15 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
               (ushort)(fVar2 == fVar1) << 0xe;
      if (fVar2 >= fVar1) {
LAB_0040ef42:
        pcVar8 = (char *)CONCAT22((short)((uint)local_20 >> 0x10),uVar15);
        uVar9 = extraout_EDX_01;
        goto LAB_0040ef47;
      }
      fVar1 = *(float *)(iVar13 + 0x10);
      fVar2 = *(float *)(pbVar12 + 0x10);
      uVar15 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
               (ushort)(fVar1 == fVar2) << 0xe;
      if (fVar1 < fVar2) goto LAB_0040ef42;
      if (local_74[iVar6] == -1) {
        if (local_a0[iVar6] == -1) {
          debugmsg(s___>_OVERTAKING_00445333,0xffffffff,pbVar12);
          pcVar8 = s_Normal_exit_covered_for_driver___00445344;
          uVar9 = extraout_EDX_02;
        }
        else {
          fVar16 = FUN_0040d7ed(iVar6,iVar13);
          if (fVar16 <= (float10)_DAT_004456a2) goto LAB_0040ef3a;
          debugmsg(s___>_OVERTAKING_00445367,extraout_EDX_03,pbVar12);
          pcVar8 = s_Normal_exit_covered_for_driver___00445378;
          uVar9 = extraout_EDX_04;
        }
        *(int *)(iVar13 + 0xcc) = iVar6;
        goto LAB_0040eef9;
      }
LAB_0040ef3a:
      uVar11 = *(uint *)(pbVar12 + 0x10);
LAB_0040f1ef:
      *(uint *)(iVar13 + 0x4c) = uVar11;
    }
    else {
      debugmsg(uVar7,iVar6,pbVar12);
      if (local_a0[local_1c] == -1) {
        debugmsg(s__>_Nothing_in_current_lane____0044542e,extraout_EDX_06,(byte *)0xffffffff);
        pbVar12 = (byte *)(local_1c - local_20);
        if (local_74[(int)pbVar12] != -1) {
LAB_0040f339:
          puVar5 = (undefined8 *)piVar14[2];
          *(undefined8 **)(iVar13 + 0x4c) = puVar5;
          return puVar5;
        }
        if (local_a0[(int)pbVar12] != -1) {
          debugmsg(s___>_Slow_lane_not_emtpy__checkin_00445493,0xffffffff,pbVar12);
          iVar6 = local_a0[(int)pbVar12] * 0x100 + DAT_00473008;
          if (*(float *)(iVar6 + 0x10) < (float)piVar14[2]) {
            pcVar8 = s___>_Faster_than_slow_laner____sp_004454ba;
            uVar9 = extraout_EDX_08;
            goto LAB_0040ee33;
          }
          fVar16 = FUN_0040d7ed(iVar6,iVar13);
          local_24 = (float)fVar16;
          debugmsg(s____Range_to_target____>>__f___>_c_004454e3,extraout_EDX_09,pbVar12);
          if ((float)_DAT_004456a2 < local_24) {
            if ((float)_DAT_004456aa <= local_24) {
              pcVar8 = s_Normal_exit_covered_for_driver___0044555a;
              *(int *)(iVar13 + 0x4c) = piVar14[2];
              *(byte **)(iVar13 + 0xcc) = pbVar12;
              uVar9 = extraout_EDX_10;
            }
            else {
              debugmsg(s___>_Good_range__switching_back_00445516,extraout_EDX_10,pbVar12);
              fVar1 = *(float *)(iVar6 + 0x10);
              *(byte **)(iVar13 + 0xcc) = pbVar12;
              *(float *)(iVar13 + 0x4c) = fVar1;
              iVar6 = (uint)extraout_var << 0x10;
              if ((float)piVar14[2] < fVar1) {
                iVar6 = piVar14[2];
                *(int *)(iVar13 + 0x4c) = iVar6;
              }
              fVar1 = *(float *)(iVar13 + 0x4c);
              pcVar8 = (char *)CONCAT22((short)((uint)iVar6 >> 0x10),
                                        (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                        (ushort)(fVar1 == 0.0) << 0xe);
              uVar9 = extraout_EDX_11;
              if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
                *(undefined4 *)(iVar13 + 0x4c) = 0;
              }
            }
            goto LAB_0040f175;
          }
          iVar6 = piVar14[2];
          *(int *)(iVar13 + 0x4c) = iVar6;
          fVar1 = *(float *)(iVar13 + 0x4c);
          fVar2 = (float)piVar14[2];
          if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
            return (undefined8 *)
                   CONCAT22((short)((uint)iVar6 >> 0x10),
                            (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
          }
          goto LAB_0040f339;
        }
        debugmsg(s___>_Slow_lane_empty__SWITCHING__0044544e,0xffffffff,pbVar12);
        pcVar8 = s_Normal_exit_covered_for_driver___00445470;
        *(byte **)(iVar13 + 0xcc) = pbVar12;
        uVar9 = extraout_EDX_07;
LAB_0040eef9:
        *(int *)(iVar13 + 0x4c) = piVar14[2];
LAB_0040f175:
        puVar5 = (undefined8 *)debugmsg(pcVar8,uVar9,pbVar12);
        return puVar5;
      }
      iVar6 = local_1c - local_20;
      pbVar12 = (byte *)(DAT_00473008 + local_a0[local_1c] * 0x100);
      fVar16 = FUN_0040d7ed(iVar6,iVar13);
      dVar4 = (double)fVar16;
      local_38._4_4_ = (undefined4)((ulonglong)dVar4 >> 0x20);
      uVar9 = local_38._4_4_;
      local_38._0_4_ = SUB84(dVar4,0);
      uVar7 = (undefined4)local_38;
      local_38 = dVar4;
      debugmsg(uVar9,uVar7,pbVar12);
      if (_DAT_004456a2 < local_38) {
        if (_DAT_004456aa <= local_38) goto LAB_0040f339;
        fVar1 = (float)piVar14[2];
        local_40 = (double)fVar1;
        if (*(float *)(pbVar12 + 0x10) < fVar1) goto LAB_0040ef3a;
        pcVar8 = (char *)(iVar6 * 4);
        if (local_74[iVar6] == -1) {
          if (local_a0[iVar6] == -1) {
            iVar3 = piVar14[2];
            uVar9 = extraout_EDX_12;
          }
          else {
            local_28 = DAT_00473008 + local_74[iVar6] * 0x100;
            if (*(float *)(local_28 + 0x10) < fVar1) goto LAB_0040f339;
            fVar16 = FUN_0040d7ed(iVar6,iVar13);
            dVar4 = (double)fVar16;
            local_48._4_4_ = (undefined4)((ulonglong)dVar4 >> 0x20);
            uVar9 = local_48._4_4_;
            local_48._0_4_ = SUB84(dVar4,0);
            uVar7 = (undefined4)local_48;
            local_48 = dVar4;
            debugmsg(uVar9,uVar7,pbVar12);
            if (local_48 <= _DAT_004456a2) goto LAB_0040f1db;
            pcVar8 = (char *)CONCAT22(extraout_var_00,
                                      (ushort)(local_48 < _DAT_004456aa) << 8 |
                                      (ushort)(NAN(local_48) || NAN(_DAT_004456aa)) << 10 |
                                      (ushort)(local_48 == _DAT_004456aa) << 0xe);
            uVar9 = extraout_EDX_13;
            if (local_48 < _DAT_004456aa) {
              fVar1 = *(float *)(local_28 + 0x10);
              *(int *)(iVar13 + 0xcc) = iVar6;
              *(float *)(iVar13 + 0x4c) = fVar1;
              uVar11 = local_28 & 0xffff0000;
              if ((float)piVar14[2] < fVar1) {
                uVar11 = piVar14[2];
                *(uint *)(iVar13 + 0x4c) = uVar11;
              }
              fVar1 = *(float *)(iVar13 + 0x4c);
              pcVar8 = (char *)CONCAT22((short)(uVar11 >> 0x10),
                                        (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                        (ushort)(fVar1 == 0.0) << 0xe);
              if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
                *(undefined4 *)(iVar13 + 0x4c) = 0;
              }
              goto LAB_0040f175;
            }
            iVar3 = piVar14[2];
          }
LAB_0040f16c:
          *(int *)(iVar13 + 0x4c) = iVar3;
          *(int *)(iVar13 + 0xcc) = iVar6;
          goto LAB_0040f175;
        }
      }
      else if (local_74[iVar6] == -1) {
        if (local_a0[iVar6] == -1) {
          pcVar8 = s_Normal_exit_covered_for_driver___004455b2;
          iVar3 = piVar14[2];
          uVar9 = 0xffffffff;
          goto LAB_0040f16c;
        }
        local_2c = DAT_00473008 + local_a0[iVar6] * 0x100;
        if (*(float *)(iVar13 + 0x10) < *(float *)(local_2c + 0x10)) {
          uVar9 = *(undefined4 *)(local_2c + 0x10);
          *(undefined4 *)(iVar13 + 0x4c) = uVar9;
          *(int *)(iVar13 + 0xcc) = iVar6;
          fVar1 = *(float *)(iVar13 + 0x4c);
          pcVar8 = (char *)CONCAT22((short)((uint)local_2c >> 0x10),
                                    (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                    (ushort)(fVar1 == 0.0) << 0xe);
          if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
            *(undefined4 *)(iVar13 + 0x4c) = 0;
          }
          goto LAB_0040f175;
        }
        fVar16 = FUN_0040d7ed(iVar6,iVar13);
        if ((float10)_DAT_004456b2 < fVar16) {
          uVar9 = *(undefined4 *)(local_2c + 0x10);
          *(undefined4 *)(iVar13 + 0x4c) = uVar9;
          *(int *)(iVar13 + 0xcc) = iVar6;
          fVar1 = *(float *)(iVar13 + 0x4c);
          pcVar8 = (char *)CONCAT22((short)((uint)local_2c >> 0x10),
                                    (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                    (ushort)(fVar1 == 0.0) << 0xe);
          if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
            *(undefined4 *)(iVar13 + 0x4c) = 0;
          }
          goto LAB_0040f175;
        }
      }
LAB_0040f1db:
      uVar11 = *(uint *)(pbVar12 + 0x10);
      *(uint *)(iVar13 + 0x4c) = uVar11;
      fVar1 = *(float *)(iVar13 + 0x4c);
LAB_0040f1e4:
      uVar11 = uVar11 & 0xffff0000;
      if ((float)piVar14[2] < fVar1) {
        uVar11 = piVar14[2];
        goto LAB_0040f1ef;
      }
    }
    fVar1 = *(float *)(iVar13 + 0x4c);
    puVar5 = (undefined8 *)
             CONCAT22((short)(uVar11 >> 0x10),
                      (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                      (ushort)(fVar1 == 0.0) << 0xe);
    if (0.0 >= fVar1 && (fVar1 == 0.0) == 0) {
      *(undefined4 *)(iVar13 + 0x4c) = 0;
    }
    break;
  case (undefined8 *)0x3:
    puVar5 = (undefined8 *)FUN_0040e301(__return_storage_ptr__);
    break;
  case (undefined8 *)0x4:
    puVar5 = FUN_0040d8aa(__return_storage_ptr__,param_1,uVar11);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)*piVar14,piVar14[4],uVar11,in_ECX);
  }
  return puVar5;
}


