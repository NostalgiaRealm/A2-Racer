
/* ==== FUN_0040608d @ 0040608d ==== 
 * signature: undefined __watcall FUN_0040608d(undefined4 param_1, float * param_2)
 * body: 0040608d-0040610e
 */

void __watcall FUN_0040608d(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = param_1;
  FUN_00405b09(param_2,param_1);
  iVar8 = DAT_00473008 + param_1 * 0x100;
  fVar1 = *(float *)(iVar8 + 8);
  fVar2 = param_2[1];
  fVar3 = *(float *)(iVar8 + 4);
  fVar4 = *param_2;
  fVar5 = *(float *)(iVar8 + 0xc);
  fVar6 = param_2[2];
  if (*(float *)(iVar8 + 0x10) < *(float *)(iVar8 + 0x4c)) {
    *(float *)(iVar8 + 0x10) = *(float *)(iVar8 + 0x14) + *(float *)(iVar8 + 0x10);
    iVar8 = DAT_00473008 + param_1 * 0x100;
    if (*(float *)(iVar8 + 0x10) <= *(float *)(iVar8 + 0x4c)) goto LAB_004060f8;
  }
  *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(iVar8 + 0x4c);
LAB_004060f8:
  *(float *)(iVar7 * 0x100 + 0x34 + DAT_00473008) =
       ABS(fVar5 - fVar6) + ABS(fVar3 - fVar4) + ABS(fVar1 - fVar2);
  return;
}


