
/* ==== FUN_0040d8aa @ 0040d8aa ==== 
 * signature: undefined8 __watcall FUN_0040d8aa(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040d8aa-0040d8e2;0040d8e6-0040d910;0040d914-0040e300
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040d8e3-0040d8e5 0040d911-0040d913
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
FUN_0040d8aa(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  byte *in_ECX;
  uint uVar9;
  int extraout_EDX;
  int iVar10;
  undefined4 extraout_EDX_00;
  uint uVar11;
  undefined4 uVar12;
  int extraout_EDX_01;
  int extraout_EDX_02;
  byte *extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int extraout_EDX_05;
  byte *extraout_EDX_06;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  float10 fVar17;
  byte local_d8 [44];
  undefined1 local_ac [44];
  int local_80 [6];
  int local_68 [3];
  byte *local_5c [4];
  byte *local_4c;
  byte *local_48;
  int local_3c;
  int local_38;
  byte *local_34;
  byte *local_30;
  byte *local_2c;
  byte *local_28;
  int local_24;
  int local_20;
  byte *local_1c;
  
  if (*(int *)((int)__return_storage_ptr__ * 0x1c + 0x18U + (int)DAT_0047513c) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_0047513c,__return_storage_ptr__,(int)__return_storage_ptr__ * 0x1c,in_ECX);
  }
  if (*(int *)((int)__return_storage_ptr__ * 0x1c + 0xcU + (int)DAT_0047513c) == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(DAT_0047513c,__return_storage_ptr__,(int)__return_storage_ptr__ * 0x1c,in_ECX);
  }
  piVar15 = (int *)((int)DAT_0047513c + (int)__return_storage_ptr__ * 0x1c);
  pbVar3 = (byte *)(DAT_00473008 + *piVar15 * 0x100);
  piVar16 = (int *)(DAT_00475144 + piVar15[5] * 0x18);
  local_28 = *(byte **)(pbVar3 + 200);
  local_1c = pbVar3;
  debugmsg(*piVar15,__return_storage_ptr__,pbVar3);
  uVar4 = *(int *)(pbVar3 + 0xc4) - (int)*(byte **)(pbVar3 + 0xd4);
  uVar9 = (int)uVar4 >> 0x1f;
  iVar5 = (uVar4 ^ uVar9) - uVar9;
  if (2 < iVar5) {
    debugmsg(iVar5,uVar9,*(byte **)(pbVar3 + 0xd4));
  }
  if (*(int *)(local_1c + 0xd8) == 1) {
    local_30 = (byte *)0x0;
    local_34 = (byte *)0x3;
    local_2c = (byte *)0x1;
  }
  if (*(int *)(local_1c + 0xd8) == 0) {
    local_2c = (byte *)0xffffffff;
    local_30 = (byte *)0xa;
    local_34 = (byte *)0x7;
  }
  local_4c = local_28 + (int)local_2c;
  pbVar3 = local_2c;
  puVar6 = (undefined8 *)debugmsg(local_4c,local_28,local_2c);
  iVar5 = *piVar16;
  local_48 = (byte *)(extraout_EDX - (int)pbVar3);
  local_5c[3] = local_28;
  if (iVar5 == 0) {
    debugmsg(puVar6,local_48,local_28);
    iVar14 = 0;
    local_3c = 0;
    iVar13 = *(int *)(local_1c + 0xd8);
    *(int *)(local_1c + 0x4c) = iVar5;
    local_20 = 0;
    puVar6 = (undefined8 *)FUN_0040d71c(*(undefined4 **)(local_1c + 0xc4),6);
    while (local_3c < 6) {
      if (*(int *)((int)local_80 + iVar14) != 0) {
        piVar16[2] = 0;
        fVar1 = *(float *)(DAT_00473008 + local_20 + 0x10);
        fVar2 = (float)_DAT_00444af8;
        puVar6 = (undefined8 *)
                 CONCAT22((short)((uint)(DAT_00473008 + local_20) >> 0x10),
                          (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 >= fVar2 && (fVar1 == fVar2) == 0) {
          piVar16[2] = 1;
        }
        if (piVar16[2] != 0) {
          iVar5 = 0;
          puVar6 = (undefined8 *)0x0;
          for (iVar10 = 0; iVar10 < DAT_00475154; iVar10 = iVar10 + 1) {
            if (iVar10 == *(int *)((int)puVar6 + DAT_00475144 + 4)) {
              iVar5 = iVar5 + 1;
            }
            puVar6 = puVar6 + 3;
            iVar13 = DAT_00475144;
          }
          if (iVar5 < 2) {
            iVar5 = local_3c;
            if (local_3c == 0) {
              puVar7 = rand_(puVar6,iVar10,iVar13);
              puVar6 = (undefined8 *)((int)puVar7 / 3);
              if ((int)puVar7 % 3 != 0) {
LAB_0040db8f:
                *piVar16 = 1;
                piVar16[1] = iVar5;
                fVar17 = __CHP();
                piVar16[4] = (int)ROUND(fVar17);
                piVar16[5] = piVar15[1];
                *(int *)(local_1c + 0x4c) = piVar15[2];
                return (undefined8 *)local_1c;
              }
            }
            else {
              puVar6 = (undefined8 *)(piVar15[5] / 2);
              if (piVar15[5] % 2 == 0) {
                puVar6 = rand_(puVar6,0,2);
                iVar13 = CONCAT31((int3)((uint)extraout_EDX_00 >> 8),puVar6 == (undefined8 *)0x0);
                puVar6 = (undefined8 *)(iVar13 / 3);
                if ((iVar13 % 3 != 0) && (DAT_00458c64 == 0)) goto LAB_0040db8f;
              }
            }
          }
        }
      }
      iVar14 = iVar14 + 4;
      iVar13 = local_3c + 1;
      local_20 = local_20 + 0x100;
      local_3c = iVar13;
    }
  }
  if (*piVar16 == 0) {
    return puVar6;
  }
  FUN_0040d5d2(*(int *)(local_1c + 0xc4),(int *)local_d8,9,3,*(int *)(local_1c + 0xd8));
  if (*piVar16 == 1) {
    uVar4 = piVar16[1] * 0x100 + DAT_00473008;
    if ((*(int *)(uVar4 + 0xc4) == *(int *)(local_1c + 0xc4)) ||
       (iVar5 = (int)local_2c * *(int *)(uVar4 + 0xc4),
       iVar5 - (int)local_2c * *(int *)(local_1c + 0xc4) != 0 &&
       (int)local_2c * *(int *)(local_1c + 0xc4) <= iVar5)) {
      piVar15[2] = (int)(float)piVar16[4];
      piVar15[1] = *(int *)(uVar4 + 200);
    }
    else if (*(int *)(uVar4 + 200) == *(int *)(local_1c + 200)) {
      fVar1 = *(float *)(uVar4 + 0x10) + (float)_DAT_00444ae8;
      piVar15[2] = (int)fVar1;
      if (fVar1 < 0.0) {
        piVar15[2] = 0;
      }
      piVar15[1] = *(int *)(uVar4 + 200);
      uVar9 = *(int *)(local_1c + 0xc4) - *(int *)(uVar4 + 0xc4);
      uVar11 = (int)uVar9 >> 0x1f;
      if ((int)((uVar9 ^ uVar11) - uVar11) < 2) {
        if (piVar16[1] == 0) {
          FUN_0040c6fe((longlong *)&DAT_00000004,uVar11,uVar4);
        }
        else {
          *(int *)(*(int *)((int)DAT_0047513c + *(int *)(uVar4 + 0xe0) * 0x1c + 0x14) * 0xc +
                   DAT_00475140 + 4) = *piVar15;
          *(undefined4 *)
           (DAT_00475140 + 8 +
           *(int *)((int)DAT_0047513c + *(int *)(uVar4 + 0xe0) * 0x1c + 0x14) * 0xc) = 100;
        }
        iVar5 = piVar16[1];
        iVar13 = 0;
        for (iVar14 = 0; iVar14 < DAT_00475154; iVar14 = iVar14 + 1) {
          if (iVar5 == ((undefined4 *)(DAT_00475144 + iVar13))[1]) {
            *(undefined4 *)(DAT_00475144 + iVar13) = 2;
            *(undefined4 *)(DAT_00475144 + 4 + iVar13) = 0xffffffff;
            *(undefined4 *)(DAT_00475144 + 0xc + iVar13) = 0x15e;
          }
          iVar13 = iVar13 + 0x18;
        }
      }
    }
    else {
      uVar9 = *(int *)(uVar4 + 0xc4) - *(int *)(local_1c + 0xc4);
      uVar11 = (int)uVar9 >> 0x1f;
      local_38 = (uVar9 ^ uVar11) - uVar11;
      if ((double)local_38 < _DAT_00444ae0) {
        *(undefined4 *)(local_1c + 0xcc) = *(undefined4 *)(uVar4 + 200);
        uVar12 = *(undefined4 *)(uVar4 + 0x10);
        *(undefined4 *)(local_1c + 0x4c) = uVar12;
        fVar1 = *(float *)(local_1c + 0x4c);
        puVar6 = (undefined8 *)
                 CONCAT22((short)((uint)uVar12 >> 0x10),
                          (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                          (ushort)(fVar1 == 0.0) << 0xe);
        if (0.0 < fVar1 || (fVar1 == 0.0) != 0) {
          return puVar6;
        }
        local_1c[0x4c] = 0;
        local_1c[0x4d] = 0;
        local_1c[0x4e] = 0;
        local_1c[0x4f] = 0;
        return puVar6;
      }
      piVar15[2] = *(int *)(uVar4 + 0x10);
      piVar15[1] = *(int *)(uVar4 + 200);
      if (*(float *)(local_1c + 0x4c) < 0.0) {
        local_1c[0x4c] = 0;
        local_1c[0x4d] = 0;
        local_1c[0x4e] = 0;
        local_1c[0x4f] = 0;
      }
    }
  }
  local_5c[0] = (byte *)FUN_0040d80e((int)local_5c[3],(int)local_ac,local_68);
  if ((local_28 == local_34) || (local_28 == local_30)) {
    if (local_28 == local_34) {
      local_4c = local_48;
    }
    pbVar3 = (byte *)FUN_0040d80e((int)local_4c,(int)local_ac,local_68 + 1);
    uVar12 = 2;
    local_5c[1] = pbVar3;
  }
  else {
    local_5c[1] = (byte *)FUN_0040d80e((int)local_4c,(int)local_ac,local_68 + 1);
    pbVar3 = (byte *)FUN_0040d80e((int)local_48,(int)local_ac,local_68 + 2);
    uVar12 = 3;
    local_5c[2] = pbVar3;
  }
  if (*piVar16 == 2) {
    if (local_5c[3] != local_30) {
      *(byte **)(local_1c + 0xcc) = local_30;
      piVar16[3] = 0x15e;
      return (undefined8 *)local_5c[3];
    }
    if (piVar16[3] != 0) {
      *(float *)(local_1c + 0x4c) = *(float *)(local_1c + 0x4c) * (float)_DAT_00444af0;
      piVar16[3] = piVar16[3] + -1;
      if (1 < (int)local_5c[0]) {
        return (undefined8 *)local_1c;
      }
      *(undefined4 *)(local_1c + 0x4c) = *(undefined4 *)(local_68[0] + 0x10);
      return (undefined8 *)local_1c;
    }
    local_1c[0x4c] = 0;
    local_1c[0x4d] = 0;
    local_1c[0x4e] = 0;
    local_1c[0x4f] = 0;
    *piVar16 = 0;
    return (undefined8 *)local_1c;
  }
  debugmsg(pbVar3,uVar12,local_d8);
  pbVar3 = local_5c[0];
  if (extraout_EDX_01 == 2) {
    if (local_5c[1] == local_5c[0]) {
      if ((int)local_5c[1] < 2) {
        uVar4 = (uint)local_5c[1] ^ (uint)local_5c[0];
      }
      else {
        uVar4 = piVar15[1] - (int)local_5c[3] >> 0x1f;
        pbVar3 = (byte *)((piVar15[1] - (int)local_5c[3] ^ uVar4) - uVar4);
        uVar4 = piVar15[1] - (int)local_4c >> 0x1f;
        iVar5 = (piVar15[1] - (int)local_4c ^ uVar4) - uVar4;
        pbVar8 = (byte *)debugmsg(iVar5,iVar5,pbVar3);
        iVar5 = extraout_EDX_02;
        if ((int)pbVar3 <= extraout_EDX_02) goto LAB_0040e043;
LAB_0040e007:
        debugmsg(pbVar8,iVar5,pbVar3);
        *(byte **)(local_1c + 0xcc) = local_4c;
        uVar4 = 1;
      }
    }
    else {
      pbVar8 = local_5c[1];
      if ((int)local_5c[0] < (int)local_5c[1]) {
        iVar5 = 2;
        goto LAB_0040e007;
      }
      iVar5 = 2;
LAB_0040e043:
      debugmsg(pbVar8,iVar5,pbVar3);
      uVar4 = 0;
    }
    if (1 < (int)local_5c[uVar4]) {
      debugmsg(uVar4,uVar4 * 4,pbVar3);
LAB_0040e089:
      pbVar8 = (byte *)piVar15[2];
      *(byte **)(local_1c + 0x4c) = pbVar8;
      goto LAB_0040e096;
    }
    debugmsg(uVar4,uVar4 * 4,pbVar3);
    iVar5 = *(int *)((int)local_68 + (int)extraout_EDX_03);
    pbVar8 = extraout_EDX_03;
  }
  else {
    debugmsg(local_5c[2],local_5c[1],local_5c[0]);
    if (((int)local_5c[0] < (int)local_5c[1]) || ((int)local_5c[0] < (int)local_5c[2])) {
      debugmsg(local_5c[0],extraout_EDX_04,pbVar3);
      if (local_5c[2] == local_5c[1]) {
        if ((int)local_5c[2] < 2) {
          *(undefined4 *)(local_1c + 0x4c) = *(undefined4 *)(local_68[0] + 0x10);
          pbVar8 = local_5c[1];
        }
        else {
          uVar4 = piVar15[1] - (int)local_4c >> 0x1f;
          pbVar3 = (byte *)((piVar15[1] - (int)local_4c ^ uVar4) - uVar4);
          uVar4 = piVar15[1] - (int)local_48 >> 0x1f;
          iVar5 = (piVar15[1] - (int)local_48 ^ uVar4) - uVar4;
          pbVar8 = local_48;
          uVar12 = debugmsg(iVar5,iVar5,pbVar3);
          if ((int)pbVar3 <= extraout_EDX_05) {
            debugmsg(uVar12,extraout_EDX_05,pbVar3);
            goto LAB_0040e170;
          }
          debugmsg(uVar12,extraout_EDX_05,pbVar3);
          local_24 = 2;
          *(byte **)(local_1c + 0xcc) = pbVar8;
          pbVar8 = local_1c;
        }
      }
      else {
        if ((int)local_5c[1] < (int)local_5c[2]) {
          debugmsg(local_5c[2],local_5c[1],pbVar3);
          local_24 = 2;
          pbVar8 = local_48;
        }
        else {
          debugmsg(local_5c[2],local_5c[1],pbVar3);
          local_24 = 1;
          pbVar8 = local_4c;
        }
LAB_0040e17e:
        *(byte **)(local_1c + 0xcc) = pbVar8;
        pbVar8 = local_1c;
      }
    }
    else {
      debugmsg(local_5c[0],extraout_EDX_04,pbVar3);
      if (local_5c[0] == local_5c[1]) {
        uVar4 = piVar15[1] - (int)local_4c >> 0x1f;
        pbVar3 = (byte *)((piVar15[1] - (int)local_4c ^ uVar4) - uVar4);
        pbVar8 = (byte *)(piVar15[1] - (int)local_5c[3] >> 0x1f);
        if ((int)pbVar3 < (int)((piVar15[1] - (int)local_5c[3] ^ (uint)pbVar8) - (int)pbVar8)) {
LAB_0040e170:
          local_24 = 1;
          pbVar8 = local_4c;
          goto LAB_0040e17e;
        }
        local_24 = 0;
      }
      else if (local_5c[2] == local_5c[0]) {
        uVar4 = piVar15[1] - (int)local_5c[3] >> 0x1f;
        pbVar3 = (byte *)((piVar15[1] - (int)local_5c[3] ^ uVar4) - uVar4);
        pbVar8 = (byte *)(piVar15[1] - (int)local_48 >> 0x1f);
        if ((int)((piVar15[1] - (int)local_48 ^ (uint)pbVar8) - (int)pbVar8) < (int)pbVar3) {
          local_24 = 2;
          *(byte **)(local_1c + 0xcc) = local_48;
          pbVar8 = local_1c;
        }
        else {
          local_24 = 0;
        }
      }
      else {
        pbVar3 = (byte *)0x0;
        local_24 = 0;
        pbVar8 = extraout_EDX_06;
      }
    }
    if (1 < (int)local_5c[local_24]) goto LAB_0040e089;
    iVar5 = local_68[local_24];
  }
  *(undefined4 *)(local_1c + 0x4c) = *(undefined4 *)(iVar5 + 0x10);
LAB_0040e096:
  puVar6 = (undefined8 *)debugmsg(local_1c,pbVar8,pbVar3);
  return puVar6;
}


