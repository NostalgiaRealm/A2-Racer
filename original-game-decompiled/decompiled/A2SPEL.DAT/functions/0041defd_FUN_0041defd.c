
/* ==== FUN_0041defd @ 0041defd ==== 
 * signature: undefined8 __fastcall FUN_0041defd(undefined4 param_1, uint param_2, float param_3, undefined4 param_4, float param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, float param_9, float param_10)
 * body: 0041defd-0041e07c
 */

undefined8 __fastcall
FUN_0041defd(undefined4 param_1,uint param_2,float param_3,undefined4 param_4,float param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,float param_9,float param_10)

{
  int iVar1;
  undefined4 in_EAX;
  int *extraout_EAX;
  int *extraout_EAX_00;
  uint *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar2;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint unaff_EBX;
  uint uVar3;
  float10 fVar4;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_1c;
  float local_18;
  float local_14;
  uint uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = param_2;
  uStack_c = param_1;
  FUN_0041de40((undefined8 *)0xa,param_2,unaff_EBX);
  fVar4 = FUN_00426eac(param_7,param_3,param_5);
  uVar3 = *extraout_ECX & 0x3ff;
  local_14 = (float)fVar4;
  local_3c = *(float *)(DAT_004765a0 + uVar3 * 4) * param_9 + param_3;
  local_34 = *(float *)(DAT_0047659c + uVar3 * 4) * param_9 + param_5;
  fVar4 = FUN_00426eac(extraout_ECX,local_3c,local_34);
  local_3c = local_3c - param_3;
  local_38 = (float)fVar4 - local_14;
  local_34 = local_34 - param_5;
  piVar2 = extraout_ECX_00;
  FUN_00422d1c((undefined8 *)&local_3c,extraout_EDX,uVar3);
  fVar4 = __CHP();
  *extraout_EAX = (int)ROUND(fVar4);
  iVar1 = DAT_0047659c;
  uVar3 = *piVar2 + 0x100U & 0x3ff;
  local_1c = *(float *)(DAT_004765a0 + uVar3 * 4) * param_10;
  local_18 = param_10 * *(float *)(DAT_0047659c + uVar3 * 4);
  local_30 = param_3 + local_1c;
  local_28 = param_5 + local_18;
  fVar4 = FUN_00426eac(piVar2,local_30,local_28);
  local_2c = (float)fVar4;
  local_3c = param_3 - local_1c;
  local_34 = param_5 - local_18;
  fVar4 = FUN_00426eac(extraout_ECX_01,local_3c,local_34);
  local_38 = (float)fVar4;
  local_30 = local_30 - local_3c;
  local_2c = local_2c - local_38;
  local_28 = local_28 - local_34;
  FUN_00422d1c((undefined8 *)&local_30,extraout_EDX_00,iVar1);
  fVar4 = __CHP();
  *extraout_EAX_00 = (int)ROUND(fVar4);
  return CONCAT44(uStack_10,in_EAX);
}


