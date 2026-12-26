
/* ==== FUN_004228cb @ 004228cb ==== 
 * signature: undefined4 __watcall FUN_004228cb(undefined4 param_1, uint param_2)
 * body: 004228cb-00422909;0042290d-0042292a;0042292e-00422965;00422969-00422c49;00422c4d-00422c90;00422c94-00422cd7;00422cdb-00422d1b
 */

undefined4 __watcall FUN_004228cb(byte *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  HLOCAL pvVar4;
  HLOCAL pvVar5;
  int *piVar6;
  byte *in_ECX;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *pbVar7;
  undefined4 extraout_EDX;
  uint extraout_EDX_00;
  float extraout_EDX_01;
  undefined4 extraout_EDX_02;
  float extraout_EDX_03;
  undefined4 extraout_EDX_04;
  float extraout_EDX_05;
  uint uVar8;
  undefined4 extraout_EDX_06;
  int extraout_EDX_07;
  int extraout_EDX_08;
  undefined4 extraout_EDX_09;
  uint in_EBX;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  byte local_30 [4];
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  float local_18;
  uint local_14;
  
  local_18 = (float)(int)in_EBX;
  if (((int)param_1 < 0) || (0x400 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
  }
  if ((int)in_EBX < 3) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,in_ECX);
  }
  local_14 = in_EBX;
  DAT_00476764 = LocalAlloc(0x40,(int)param_1 * 0x14);
  if (DAT_00476764 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,extraout_EDX,in_EBX,extraout_ECX);
  }
  local_28 = (uint)(0x400 / (longlong)(int)param_1);
  if ((int)param_1 * local_28 != 0x400) {
    debugmsg((int)param_1 * local_28,local_28,param_1);
    local_28 = extraout_EDX_00;
  }
  iVar10 = 0;
  iVar11 = 0;
  local_20 = -param_2;
  uVar2 = local_20;
  local_24 = local_28;
  local_1c = param_2;
  while( true ) {
    if ((int)param_1 <= iVar10) {
      return 0;
    }
    local_44 = *(float *)(DAT_0047659c + (local_20 & 0x3ff) * 4) * local_18;
    local_34 = *(float *)(DAT_004765a0 + (local_20 & 0x3ff) * 4) * local_18;
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    local_30[3] = 0;
    local_40 = 0.0;
    uVar8 = local_1c & 0x3ff;
    local_3c = *(float *)(DAT_0047659c + uVar8 * 4) * local_18;
    local_38 = local_18 * *(float *)(DAT_004765a0 + uVar8 * 4);
    debugmsg(uVar2,uVar8,DAT_0047659c);
    pbVar7 = local_30;
    uVar1 = FUN_00422830(&local_44,&local_34,pbVar7,&local_40);
    debugmsg(uVar1,extraout_EDX_06,pbVar7);
    fVar12 = __CHP();
    local_2c = (int)ROUND(fVar12);
    *(int *)(extraout_EDX_07 + 4 + iVar11) = local_2c;
    fVar12 = __CHP();
    local_2c = (int)ROUND(fVar12);
    *(int *)(extraout_EDX_08 + 8 + iVar11) = local_2c;
    pbVar7 = *(byte **)(iVar11 + 4 + (int)DAT_00476764);
    uVar2 = *(int *)(iVar11 + 8 + (int)DAT_00476764) - (int)pbVar7;
    uVar8 = (int)uVar2 >> 0x1f;
    iVar3 = (uVar2 ^ uVar8) - uVar8;
    *(int *)(iVar11 + (int)DAT_00476764) = iVar3;
    pbVar9 = *(byte **)(iVar11 + (int)DAT_00476764);
    debugmsg(DAT_00476764,iVar3,pbVar7);
    if ((int)*(longlong *)((int)DAT_00476764 + iVar11) < 1) {
                    /* WARNING: Subroutine does not return */
      fatal_exit((longlong *)((int)DAT_00476764 + iVar11),extraout_EDX_09,(uint)pbVar7,pbVar9);
    }
    pvVar4 = LocalAlloc(0x40,*(int *)(iVar11 + (int)DAT_00476764) << 2);
    *(HLOCAL *)(iVar11 + 0xc + (int)DAT_00476764) = pvVar4;
    if (pvVar4 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_00476764,0,0,*(byte **)(iVar11 + (int)DAT_00476764));
    }
    pvVar5 = LocalAlloc(0x40,*(int *)(iVar11 + (int)DAT_00476764) << 2);
    *(HLOCAL *)(iVar11 + 0x10 + (int)DAT_00476764) = pvVar5;
    if (pvVar5 == (HLOCAL)0x0) break;
    iVar3 = 0;
    pbVar7 = extraout_ECX_00;
    for (pbVar9 = (byte *)0x0; piVar6 = (int *)((int)DAT_00476764 + iVar11), (int)pbVar9 < *piVar6;
        pbVar9 = pbVar9 + 1) {
      *(uint *)(piVar6[3] + iVar3) = local_14;
      pbVar7 = (byte *)-local_14;
      *(byte **)(iVar3 + *(int *)(iVar11 + 0x10 + (int)DAT_00476764)) = pbVar7;
      iVar3 = iVar3 + 4;
    }
    debugmsg(piVar6,iVar3,pbVar9);
    uVar1 = FUN_00422744(iVar10,extraout_EDX_01,pbVar9,(float)pbVar7);
    debugmsg(uVar1,extraout_EDX_02,pbVar9);
    uVar1 = FUN_00422744(iVar10,extraout_EDX_03,pbVar9,(float)pbVar7);
    debugmsg(uVar1,extraout_EDX_04,pbVar9);
    uVar2 = local_1c;
    iVar11 = iVar11 + 0x14;
    FUN_00422744(iVar10,extraout_EDX_05,pbVar9,(float)pbVar7);
    local_1c = uVar2 + local_24;
    iVar10 = iVar10 + 1;
    local_20 = local_20 + local_28;
    uVar2 = local_28;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_00476764,*(undefined4 *)(iVar11 + (int)DAT_00476764),(uint)pvVar4,extraout_ECX_00);
}


