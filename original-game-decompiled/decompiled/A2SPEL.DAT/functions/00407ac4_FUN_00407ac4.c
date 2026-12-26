
/* ==== FUN_00407ac4 @ 00407ac4 ==== 
 * signature: undefined __fastcall FUN_00407ac4(int param_1, int param_2, int param_3)
 * body: 00407ac4-00407c49;00407c4d-004080bc
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00407c4a-00407c4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00407ac4(int param_1,int param_2,int param_3)

{
  double dVar1;
  float fVar2;
  undefined8 *in_EAX;
  byte *__return_storage_ptr__;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  longlong *__return_storage_ptr___00;
  float *pfVar6;
  int iVar7;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  int extraout_EDX;
  undefined4 *puVar8;
  undefined4 extraout_EDX_00;
  int iVar9;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int extraout_EDX_04;
  undefined4 extraout_EDX_05;
  float extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  int extraout_EDX_09;
  int unaff_EBX;
  byte *pbVar10;
  byte *pbVar11;
  float10 fVar12;
  float local_50 [3];
  float local_44;
  float local_3c;
  double local_38;
  undefined8 local_28;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  float local_10;
  
  local_18 = param_1;
  __return_storage_ptr__ = (byte *)FUN_00423aeb(in_EAX,param_2,unaff_EBX);
  local_1c = *(undefined4 *)(*(int *)(DAT_00476570 + 8 + extraout_EDX * 0x38) * 0x54 + DAT_00476560)
  ;
  iVar4 = (int)__return_storage_ptr__ * 0x4b;
  *(undefined1 *)(DAT_00476774 + iVar4 + 0x34) = 1;
  pbVar11 = __return_storage_ptr__;
  local_14 = iVar4;
  puVar3 = FUN_0042438b((undefined8 *)0x1,iVar4,__return_storage_ptr__);
  puVar8 = (undefined4 *)(DAT_00476774 + iVar4);
  *puVar8 = puVar3;
  *(undefined4 *)(DAT_00476774 + iVar4 + 4) = 0;
  *(undefined4 *)(DAT_00476774 + iVar4 + 0x47) = 1;
  iVar4 = DAT_00476774 + iVar4;
  *(undefined1 *)(iVar4 + 0x36) = 0;
  uVar5 = debugmsg(iVar4,puVar8,pbVar11);
  iVar4 = (int)in_EAX * 0x10;
  if (*(int *)(&DAT_00457c64 + iVar4) == -1) {
    debugmsg(uVar5,extraout_EDX_00,pbVar11);
    FUN_0040cc82((undefined8 *)pbVar11,(&PTR_s_sky_d3d_00457c58)[(int)in_EAX * 4],pbVar11);
    iVar9 = DAT_00476788;
    local_20 = *(int *)(DAT_00476774 + local_14);
    pbVar11 = (byte *)((int *)(DAT_00476774 + local_14))[1];
    iVar7 = *(int *)(*(int *)(local_20 * 9 + DAT_00476788 + 4) + (int)pbVar11 * 4);
    *(int *)(&DAT_00457c64 + iVar4) = iVar7;
  }
  else {
    debugmsg(uVar5,extraout_EDX_00,pbVar11);
    local_20 = *(int *)(DAT_00476774 + local_14);
    pbVar11 = (byte *)((int *)(DAT_00476774 + local_14))[1];
    iVar7 = *(int *)(local_20 * 9 + DAT_00476788 + 4);
    iVar9 = *(int *)(&DAT_00457c64 + iVar4);
    *(int *)(iVar7 + (int)pbVar11 * 4) = iVar9;
  }
  debugmsg(iVar7,iVar9,pbVar11);
  __return_storage_ptr___00 = (longlong *)((int)in_EAX * 0x10);
  if ((int)__return_storage_ptr___00[0x8af8c] == -1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr___00,extraout_EDX_01,(uint)pbVar11,__return_storage_ptr__);
  }
  pbVar11 = __return_storage_ptr__;
  debugmsg(__return_storage_ptr___00,extraout_EDX_01,__return_storage_ptr__);
  iVar4 = DAT_00476774;
  pbVar11 = (byte *)((int)(__return_storage_ptr__ + (int)pbVar11 * 4) * 0xf);
  uVar5 = (&DAT_00457c60)[(int)in_EAX * 4];
  *(undefined4 *)(pbVar11 + DAT_00476774 + 0x2c) = uVar5;
  debugmsg(iVar4,uVar5,pbVar11);
  uVar5 = FUN_00423d2c(__return_storage_ptr__,&DAT_0045792c);
  puVar3 = (undefined8 *)debugmsg(uVar5,extraout_EDX_02,pbVar11);
  puVar3 = FUN_00407066(puVar3,extraout_EDX_03,pbVar11);
  *(undefined8 **)(pbVar11 + DAT_00476774 + 0x37) = puVar3;
  *(code **)(pbVar11 + DAT_00476774 + 0x20) = FUN_004080bd;
  FUN_0040a17d((longlong *)__return_storage_ptr__,local_1c,(uint)pbVar11);
  pfVar6 = (float *)(DAT_004767c8 + extraout_EDX_04 * 0x21);
  local_44 = *pfVar6;
  local_3c = pfVar6[2];
  iVar4 = DAT_00476570 + param_2 * 0x38;
  local_50[0] = *(float *)(iVar4 + 0x1c);
  local_50[1] = 0.0;
  local_50[2] = *(float *)(iVar4 + 0x24);
  puVar3 = FUN_00422d1c((undefined8 *)local_50,local_44,pbVar11);
  local_10 = (float)param_3;
  debugmsg(puVar3,extraout_EDX_05,pbVar11);
  switch(unaff_EBX) {
  case 0:
    *(float *)(pbVar11 + DAT_00476774 + 8) = extraout_EDX_06;
    fVar12 = FUN_00426eac(__return_storage_ptr__,extraout_EDX_06,local_3c);
    *(float *)(pbVar11 + DAT_00476774 + 0xc) = (float)fVar12;
    *(float *)(pbVar11 + DAT_00476774 + 0x10) = local_3c;
    __return_storage_ptr__ = extraout_ECX;
    break;
  case 1:
    *(float *)(pbVar11 + DAT_00476774 + 8) = local_44 - local_50[0] * local_10;
    fVar12 = FUN_00426eac(__return_storage_ptr__,local_44 - local_50[0] * local_10,
                          local_3c - local_50[2] * local_10);
    *(float *)(pbVar11 + DAT_00476774 + 0xc) = (float)fVar12;
    fVar2 = local_3c - local_50[2] * local_10;
    __return_storage_ptr__ = extraout_ECX_00;
    goto LAB_00407e40;
  case 2:
    *(float *)(pbVar11 + DAT_00476774 + 8) = local_50[0] * local_10 + local_44;
    fVar12 = FUN_00426eac(__return_storage_ptr__,local_50[0] * local_10 + local_44,
                          local_50[2] * local_10 + local_3c);
    *(float *)(pbVar11 + DAT_00476774 + 0xc) = (float)fVar12;
    fVar2 = local_50[2] * local_10 + local_3c;
    __return_storage_ptr__ = extraout_ECX_01;
LAB_00407e40:
    *(float *)(pbVar11 + DAT_00476774 + 0x10) = fVar2;
    break;
  case 3:
    fVar2 = (float)_DAT_00442f5a;
    *(float *)(pbVar11 + DAT_00476774 + 8) =
         local_44 -
         (*(float *)(*(int *)(pbVar11 + DAT_00476774 + 0x37) * 0x100 + 0x54 + DAT_00473008) +
         local_10 * fVar2) * local_50[0];
    pbVar10 = pbVar11 + DAT_00476774 + 0xc;
    pbVar10[0] = 0;
    pbVar10[1] = 0;
    pbVar10[2] = 0;
    pbVar10[3] = 0;
    pbVar11 = pbVar11 + DAT_00476774;
    fVar2 = local_3c -
            (local_10 * fVar2 + *(float *)(DAT_00473008 + 0x54 + *(int *)(pbVar11 + 0x37) * 0x100))
            * local_50[2];
    goto LAB_00407f01;
  case 4:
    fVar2 = (float)_DAT_00442f5a;
    *(float *)(pbVar11 + DAT_00476774 + 8) =
         (*(float *)(*(int *)(pbVar11 + DAT_00476774 + 0x37) * 0x100 + 0x54 + DAT_00473008) +
         local_10 * fVar2) * local_50[0] + local_44;
    pbVar10 = pbVar11 + DAT_00476774 + 0xc;
    pbVar10[0] = 0;
    pbVar10[1] = 0;
    pbVar10[2] = 0;
    pbVar10[3] = 0;
    pbVar11 = pbVar11 + DAT_00476774;
    fVar2 = (local_10 * fVar2 + *(float *)(DAT_00473008 + 0x54 + *(int *)(pbVar11 + 0x37) * 0x100))
            * local_50[2] + local_3c;
LAB_00407f01:
    *(float *)(pbVar11 + 0x10) = fVar2;
  }
  iVar4 = (int)__return_storage_ptr__ * 0x4b;
  if (local_18 == 0) {
    if ((unaff_EBX != 3) && (unaff_EBX != 1)) {
      iVar7 = CONCAT22((short)((uint)iVar4 >> 0x10),
                       (ushort)(0.0 < local_50[0]) << 8 | (ushort)NAN(local_50[0]) << 10 |
                       (ushort)(local_50[0] == 0.0) << 0xe);
      if ((local_50[0] == 0.0) != 0) {
        *(undefined4 *)(iVar4 + 0x3f + DAT_00476774) = 0x200;
        goto LAB_00407d8d;
      }
LAB_0040800c:
      FUN_00427f31(iVar7,local_18);
      iVar4 = iVar4 + DAT_00476774;
      fVar12 = __CHP();
      local_20 = (int)ROUND(fVar12);
      *(int *)(iVar4 + 0x3f) = local_20;
      goto LAB_00407d8d;
    }
    dVar1 = (double)local_50[0];
    local_28._4_4_ = (undefined4)((ulonglong)dVar1 >> 0x20);
    local_28._0_4_ = SUB84(dVar1,0);
    uVar5 = local_28._4_4_;
    if ((((ulonglong)dVar1 & 0x7fffffff00000000) == 0) && ((int)local_28 == 0)) {
      *(undefined4 *)((int)__return_storage_ptr__ * 0x4b + 0x3f + DAT_00476774) = 0;
      local_28 = dVar1;
      goto LAB_00407d8d;
    }
  }
  else {
    if (local_18 != 1) goto LAB_00407d8d;
    if ((unaff_EBX != 3) && (unaff_EBX != 1)) {
      local_38 = (double)local_50[2];
      iVar7 = iVar4;
      if ((((ulonglong)local_38 & 0x7fffffff00000000) == 0) && (local_38._0_4_ == 0)) {
        *(undefined4 *)(iVar4 + 0x3f + DAT_00476774) = 0x100;
        goto LAB_00407d8d;
      }
      goto LAB_0040800c;
    }
    uVar5 = CONCAT22((short)((uint)((int)__return_storage_ptr__ * 5) >> 0x10),
                     (ushort)(0.0 < local_50[2]) << 8 | (ushort)NAN(local_50[2]) << 10 |
                     (ushort)(local_50[2] == 0.0) << 0xe);
    dVar1 = local_28;
    if ((local_50[2] == 0.0) != 0) {
      *(undefined4 *)((int)__return_storage_ptr__ * 0x4b + 0x3f + DAT_00476774) = 0x312;
      goto LAB_00407d8d;
    }
  }
  local_28 = dVar1;
  FUN_00427f31(uVar5,(int)__return_storage_ptr__ * 0x4b);
  fVar12 = __CHP();
  local_20 = (int)ROUND(fVar12);
  *(int *)(extraout_EDX_09 + 0x3f) = local_20;
LAB_00407d8d:
  iVar4 = (int)__return_storage_ptr__ * 0x4b;
  pbVar10 = (byte *)(*(int *)(iVar4 + 0x37 + DAT_00476774) * 0x100);
  pbVar11 = pbVar10 + DAT_00473008 + 0xe8;
  pbVar11[0] = 0;
  iVar7 = DAT_00476774;
  pbVar11[1] = 0;
  pbVar11[2] = 0;
  pbVar11[3] = 0;
  *(undefined1 *)(iVar4 + 0x34 + DAT_00476774) = 1;
  debugmsg(iVar7,iVar4,pbVar10);
  puVar3 = FUN_0041d654((undefined8 *)__return_storage_ptr__,extraout_EDX_07,(uint)pbVar10);
  debugmsg(puVar3,extraout_EDX_08,pbVar10);
  return;
}


