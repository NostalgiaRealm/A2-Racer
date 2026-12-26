
/* ==== FUN_00426881 @ 00426881 ==== 
 * signature: undefined4 __watcall FUN_00426881(int param_1, int param_2)
 * body: 00426881-004268f1;004268f5-00426954;00426958-004269bc;004269c0-00426c53
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00426881(int param_1,int param_2)

{
  uint uVar1;
  HLOCAL pvVar2;
  byte *pbVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  byte *extraout_ECX;
  int iVar7;
  int iVar8;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar9;
  int extraout_EDX_01;
  int extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  undefined4 extraout_EDX_05;
  byte *in_EBX;
  int iVar10;
  int local_10;
  int local_c;
  
  DAT_004596e0 = param_1;
  DAT_004596e4 = param_2;
  DAT_004596e8 = in_EBX;
  DAT_004596ec = in_ECX;
  debugmsg(param_1,param_2,in_EBX);
  DAT_00476fec = LocalAlloc(0x40,param_1 * 0x1c * param_2);
  if (DAT_00476fec == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,(uint)in_EBX,(byte *)param_2);
  }
  DAT_00476ff8 = param_1 / (int)in_EBX;
  DAT_00476ffc = param_2 / in_ECX;
  DAT_00476ff4 = LocalAlloc(0x40,param_1 * 0x1c * param_2);
  if (DAT_00476ff4 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,param_1,(uint)in_EBX,extraout_ECX);
  }
  DAT_0047700c = param_1 + 1;
  pbVar3 = (byte *)(param_2 + 1);
  DAT_00477008 = DAT_0047700c * (int)pbVar3;
  DAT_00477010 = pbVar3;
  DAT_00477004 = LocalAlloc(0x40,(int)pbVar3 * (param_1 * 4 + 4));
  if (DAT_00477004 == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX_00,(uint)pbVar3,(byte *)param_2);
  }
  puVar4 = (undefined8 *)debugmsg(DAT_00477004,extraout_EDX_00,pbVar3);
  uVar9 = 0;
  for (pbVar3 = (byte *)0x0; (int)pbVar3 < DAT_00477008; pbVar3 = pbVar3 + 1) {
    puVar4 = FUN_00425e1a(puVar4,uVar9,pbVar3);
    *(undefined8 **)((int)DAT_00477004 + extraout_EDX_01) = puVar4;
    *(undefined1 *)(*(int *)(extraout_EDX_01 + (int)DAT_00477004) * 0x21 + 0x20 + DAT_004767c8) = 1;
    *(undefined4 *)(DAT_004767c8 + *(int *)(extraout_EDX_01 + (int)DAT_00477004) * 0x21) = 0;
    *(undefined4 *)(DAT_004767c8 + 4 + *(int *)(extraout_EDX_01 + (int)DAT_00477004) * 0x21) = 0;
    puVar4 = (undefined8 *)(*(int *)(extraout_EDX_01 + (int)DAT_00477004) * 0x21);
    uVar9 = extraout_EDX_01 + 4;
    *(undefined4 *)(DAT_004767c8 + 8 + (int)puVar4) = 0;
  }
  iVar7 = 0;
  for (iVar5 = 0; uVar1 = DAT_004767c8, iVar5 < DAT_00477008; iVar5 = iVar5 + 1) {
    pbVar3 = (byte *)(*(int *)(iVar7 + (int)DAT_00477004) * 0x21);
    iVar7 = iVar7 + 4;
    pbVar3[DAT_004767c8 + 0x20] = 0;
    uVar9 = uVar1;
  }
  iVar7 = debugmsg(iVar5,uVar9,pbVar3);
  iVar5 = extraout_EDX_02;
  for (iVar8 = 0; iVar8 < param_1; iVar8 = iVar8 + 1) {
    for (pbVar3 = (byte *)0x0; (int)pbVar3 < param_2; pbVar3 = pbVar3 + 1) {
      iVar5 = DAT_0047700c * (int)pbVar3 + iVar8;
      iVar7 = DAT_0047700c + iVar5;
      iVar10 = DAT_0047700c + iVar5 + 1;
      *(undefined4 *)((int)DAT_00476fec + (DAT_004596e0 * (int)pbVar3 + iVar8) * 0x1c + 4) =
           *(undefined4 *)(iVar5 * 4 + (int)DAT_00477004);
      *(undefined4 *)((DAT_004596e0 * (int)pbVar3 + iVar8) * 0x1c + 8 + (int)DAT_00476fec) =
           *(undefined4 *)((int)DAT_00477004 + (iVar5 + 1) * 4);
      *(undefined4 *)((DAT_004596e0 * (int)pbVar3 + iVar8) * 0x1c + 0xc + (int)DAT_00476fec) =
           *(undefined4 *)(iVar10 * 4 + (int)DAT_00477004);
      pvVar2 = DAT_00476fec;
      puVar4 = *(undefined8 **)(iVar7 * 4 + (int)DAT_00477004);
      *(undefined8 **)((int)DAT_00476fec + (DAT_004596e0 * (int)pbVar3 + iVar8) * 0x1c + 0x10) =
           puVar4;
      puVar4 = rand_(puVar4,pvVar2,pbVar3);
      iVar5 = (int)puVar4 % 0x40;
      iVar7 = (DAT_004596e0 * (int)pbVar3 + iVar8) * 0x1c;
      *(int *)((int)DAT_00476fec + iVar7 + 0x18) = iVar5;
    }
  }
  debugmsg(iVar7,iVar5,pbVar3);
  uVar9 = extraout_EDX_03;
  for (local_c = 0; local_c < DAT_0047700c; local_c = local_c + 1) {
    local_10 = 0;
    while (local_10 < (int)DAT_00477010) {
      iVar5 = *(int *)((int)DAT_00477004 + (DAT_0047700c * local_10 + local_c) * 4) * 0x21;
      *(float *)(DAT_004767c8 + iVar5) = (float)local_c * (float)_DAT_0044fcf4;
      *(float *)(DAT_004767c8 + 8 + iVar5) = (float)local_10 * (float)_DAT_0044fcf4;
      *(float *)(DAT_004767c8 + 0x18 + iVar5) = (float)local_c;
      uVar9 = DAT_004767c8;
      *(float *)(DAT_004767c8 + 0x1c + iVar5) = (float)local_10;
      local_10 = local_10 + 1;
    }
  }
  DAT_00476ff0 = 1;
  uVar6 = FUN_004265e6(0,uVar9);
  uVar6 = FUN_004267d6(uVar6,extraout_EDX_04);
  debugmsg(uVar6,extraout_EDX_05,pbVar3);
  return 0;
}


