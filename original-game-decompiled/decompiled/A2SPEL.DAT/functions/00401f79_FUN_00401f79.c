
/* ==== FUN_00401f79 @ 00401f79 ==== 
 * signature: longlong __fastcall FUN_00401f79(undefined4 param_1, uint param_2, float param_3)
 * body: 00401f79-004023d7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong __fastcall FUN_00401f79(undefined4 param_1,uint param_2,float param_3)

{
  int in_EAX;
  undefined8 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  longlong *plVar4;
  int iVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int iVar6;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  float fVar7;
  byte *unaff_EBX;
  byte *pbVar8;
  float local_1c;
  
  pbVar8 = unaff_EBX;
  debugmsg(in_EAX,param_2,unaff_EBX);
  DAT_0045b22c = FUN_0040cb06((undefined8 *)PTR_s_bmw_d3d_00457bd8,extraout_EDX,pbVar8);
  debugmsg(DAT_0045b22c,extraout_EDX_00,pbVar8);
  *(undefined4 *)(DAT_00476774 + (int)DAT_0045b22c * 0x4b + 0x2c) = DAT_00457be4;
  FUN_00423d2c(DAT_0045b22c,&DAT_004576d0);
  iVar6 = DAT_00476774;
  iVar5 = (int)DAT_0045b22c * 0x4b;
  *(code **)(DAT_00476774 + 0x20 + iVar5) = FUN_00402468;
  debugmsg(iVar5,iVar6,pbVar8);
  puVar1 = FUN_0041d654(DAT_0045b22c,extraout_EDX_01,(uint)pbVar8);
  debugmsg(puVar1,extraout_EDX_02,pbVar8);
  iVar5 = DAT_00476774;
  puVar1 = (undefined8 *)((int)DAT_0045b22c * 0x4b);
  *(undefined1 *)(DAT_00476774 + 0x36 + (int)puVar1) = 1;
  puVar1 = FUN_00407066(puVar1,iVar5,pbVar8);
  *(undefined8 **)((int)DAT_0045b22c * 0x4b + 0x37 + DAT_00476774) = puVar1;
  iVar5 = (int)puVar1 * 0x100;
  *(longlong **)(iVar5 + 0xdc + DAT_00473008) = DAT_0045b22c;
  *(undefined4 *)(iVar5 + 0x30 + DAT_00473008) = 0x447a0000;
  *(undefined4 *)(iVar5 + 0xe8 + DAT_00473008) = 1;
  *(undefined4 *)(iVar5 + 0xec + DAT_00473008) = 0;
  *(undefined4 *)(iVar5 + 0xf0 + DAT_00473008) = 0;
  *(undefined4 *)(iVar5 + 0xf4 + DAT_00473008) = 0;
  *(undefined4 *)(iVar5 + 0xf8 + DAT_00473008) = 0;
  *(undefined4 *)(DAT_00476774 + (int)DAT_0045b22c * 0x4b + 0x47) = 1;
  *(uint *)(iVar5 + 0xd4 + DAT_00473008) = param_2;
  puVar2 = (uint *)FUN_004051fe(s_myinit_cpp_00441954,0x93);
  *puVar2 = param_2;
  *(int *)(iVar5 + 0xd8 + DAT_00473008) = in_EAX;
  *(undefined4 *)(iVar5 + 0xe0 + DAT_00473008) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0xe4 + DAT_00473008) = 1;
  iVar6 = DAT_00473008 + iVar5;
  if (*(int *)(iVar6 + 0xd8) == 0) {
    *(byte **)(iVar6 + 200) = unaff_EBX;
    *(byte **)(iVar5 + DAT_00473008 + 0xcc) = unaff_EBX;
    iVar5 = DAT_00476570 + param_2 * 0x38;
    local_1c = *(float *)(&DAT_004578d4 + (int)unaff_EBX * 4);
    DAT_0045772c = *(float *)(*(int *)(DAT_00476560 + *(int *)(iVar5 + 8) * 0x54) * 0x21 +
                             DAT_004767c8);
    fVar7 = *(float *)(*(int *)(DAT_00476560 + *(int *)(iVar5 + 8) * 0x54) * 0x21 + DAT_004767c8 + 8
                      );
  }
  else {
    if (*(int *)(iVar6 + 0xd8) != 1) goto LAB_00402196;
    *(byte **)(iVar6 + 200) = unaff_EBX;
    *(byte **)(iVar5 + DAT_00473008 + 0xcc) = unaff_EBX;
    iVar5 = DAT_00476570 + param_2 * 0x38;
    local_1c = *(float *)(&DAT_004578d4 + (int)unaff_EBX * 4);
    DAT_0045772c = *(float *)(DAT_004767c8 +
                             *(int *)(DAT_00476560 + *(int *)(iVar5 + 8) * 0x54) * 0x21);
    fVar7 = *(float *)(DAT_004767c8 + 8 + *(int *)(*(int *)(iVar5 + 8) * 0x54 + DAT_00476560) * 0x21
                      );
  }
  DAT_00457730 = 0;
  DAT_0045772c = (*(float *)(iVar5 + 0x1c) * local_1c + DAT_0045772c) -
                 *(float *)(iVar5 + 0x24) * (param_3 + (float)_DAT_0044199d);
  DAT_00457734 = (param_3 + (float)_DAT_0044199d) * *(float *)(iVar5 + 0x1c) +
                 *(float *)(iVar5 + 0x24) * local_1c + fVar7;
LAB_00402196:
  iVar6 = (int)puVar1 * 0x100;
  *(float *)(DAT_00473008 + 4 + iVar6) = DAT_0045772c;
  *(undefined4 *)(DAT_00473008 + 8 + iVar6) = DAT_00457730;
  iVar5 = DAT_00473008;
  *(float *)(DAT_00473008 + 0xc + iVar6) = DAT_00457734;
  if (in_EAX == 0) {
    iVar6 = *(int *)(DAT_00476560 + 0x40 + param_2 * 0x54) + 0x100;
    iVar5 = DAT_00476560;
    DAT_0045b250 = iVar6;
  }
  if (in_EAX == 1) {
    iVar6 = *(int *)(DAT_00476560 + 0x40 + param_2 * 0x54) + -0x100;
    iVar5 = DAT_00476560;
    DAT_0045b250 = iVar6;
  }
  debugmsg(iVar6,iVar5,unaff_EBX);
  uVar3 = FUN_0040525a(puVar1,param_2);
  debugmsg(uVar3,extraout_EDX_03,unaff_EBX);
  DAT_00457738 = param_2;
  DAT_0045773c = param_2;
  _DAT_00457740 = param_2;
  plVar4 = FUN_0040a17d(DAT_0045b22c,extraout_EDX_04,(uint)unaff_EBX);
  return CONCAT44(extraout_EDX_05,plVar4);
}


