
/* ==== FUN_00405058 @ 00405058 ==== 
 * signature: float10 __watcall FUN_00405058(undefined4 param_1, int * param_2)
 * body: 00405058-004051fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __watcall FUN_00405058(undefined4 param_1,int *param_2)

{
  float fVar1;
  uint in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_ECX_01;
  int *extraout_ECX_02;
  int *piVar5;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint *in_EBX;
  uint uVar7;
  float10 fVar8;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  uVar7 = in_EAX;
  puVar2 = (undefined4 *)FUN_004051fe(s_opptools_cpp_00441d30,7);
  iVar6 = in_EAX * 0x100 + DAT_00473008;
  fVar1 = *(float *)(iVar6 + 4);
  local_10 = *(float *)(iVar6 + 0xc);
  FUN_0041de40((undefined8 *)*puVar2,local_10,uVar7);
  local_14 = fVar1;
  fVar8 = FUN_00426eac(param_1,fVar1,local_10);
  local_18 = (float)fVar8;
  local_40 = local_14 + *(float *)(DAT_004765a0 + (*in_EBX & 0x3ff) * 4) * ram0x00441d3d;
  local_38 = *(float *)(DAT_0047659c + (*in_EBX & 0x3ff) * 4) * ram0x00441d3d + local_10;
  fVar8 = FUN_00426eac(extraout_ECX,local_40,local_38);
  local_40 = local_40 - local_14;
  local_3c = (float)fVar8 - local_18;
  local_38 = local_38 - local_10;
  uVar4 = extraout_ECX_00;
  FUN_00422d1c((undefined8 *)&local_40,extraout_EDX,uVar7);
  fVar8 = __CHP();
  *param_2 = (int)ROUND(fVar8);
  uVar3 = *in_EBX + 0x100 & 0x3ff;
  local_1c = *(float *)(DAT_004765a0 + uVar3 * 4) * _DAT_00441d49;
  local_20 = *(float *)(DAT_0047659c + uVar3 * 4) * _DAT_00441d49;
  local_34 = local_14 + local_1c;
  local_2c = local_10 + local_20;
  fVar8 = FUN_00426eac(uVar4,local_34,local_2c);
  local_30 = (float)fVar8;
  local_40 = local_14 - local_1c;
  local_38 = local_10 - local_20;
  fVar8 = FUN_00426eac(extraout_ECX_01,local_40,local_38);
  local_3c = (float)fVar8;
  local_34 = local_34 - local_40;
  local_30 = local_30 - local_3c;
  local_2c = local_2c - local_38;
  piVar5 = extraout_ECX_02;
  FUN_00422d1c((undefined8 *)&local_34,extraout_EDX_00,uVar7);
  fVar8 = __CHP();
  *piVar5 = (int)ROUND(fVar8);
  return (float10)local_18;
}


