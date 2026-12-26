
/* ==== FUN_00405b09 @ 00405b09 ==== 
 * signature: undefined __watcall FUN_00405b09(undefined4 param_1, int param_2)
 * body: 00405b09-00405cf3
 */

void __watcall FUN_00405b09(undefined4 *param_1,int param_2)

{
  int extraout_EAX;
  int iVar1;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *puVar2;
  int iVar3;
  float10 fVar4;
  float afStack_38 [3];
  double local_2c;
  int local_24;
  float local_20 [2];
  int local_18;
  
  iVar1 = param_2 * 0x100;
  local_24 = *(int *)(*(int *)(DAT_00476570 + 8 + *(int *)(iVar1 + 0xd4 + DAT_00473008) * 0x38) *
                      0x54 + DAT_00476560);
  puVar2 = (undefined4 *)(DAT_004767c8 + local_24 * 0x21);
  iVar3 = DAT_00473008;
  local_18 = local_24;
  fVar4 = __CHP();
  *(undefined4 *)(iVar1 + 0xb8 + iVar3) = *puVar2;
  *(undefined4 *)(DAT_00473008 + iVar1 + 0xbc) = *(undefined4 *)(DAT_004767c8 + 4 + extraout_EAX);
  *(undefined4 *)(iVar1 + 0xc0 + DAT_00473008) = *(undefined4 *)(extraout_EAX + DAT_004767c8 + 8);
  *(float *)(iVar1 + 0xb8 + DAT_00473008) =
       (float)((float10)*(float *)(DAT_00476570 + 0x1c + extraout_EDX * 8) * fVar4 +
              (float10)*(float *)(iVar1 + 0xb8 + DAT_00473008));
  *(float *)(iVar1 + 0xbc + DAT_00473008) =
       (float)((float10)*(float *)(DAT_00476570 + 0x20 + extraout_EDX * 8) * fVar4 +
              (float10)*(float *)(iVar1 + 0xbc + DAT_00473008));
  *(float *)(iVar1 + 0xc0 + DAT_00473008) =
       (float)(fVar4 * (float10)*(float *)(DAT_00476570 + 0x24 + extraout_EDX * 8) +
              (float10)*(float *)(iVar1 + 0xc0 + DAT_00473008));
  iVar3 = DAT_00473008 + iVar1 + 4;
  FUN_00422f84(afStack_38,(float *)(DAT_00473008 + iVar1 + 0xb8));
  FUN_00422d1c((undefined8 *)afStack_38,extraout_EDX_00,iVar3);
  FUN_0040bcaf(local_20,afStack_38);
  local_2c = (double)local_20[0];
  if (local_2c < 0.0) {
    iVar1 = iVar1 + DAT_00473008;
    fVar4 = __CHP();
    *(int *)(iVar1 + 0xfc) = (int)ROUND(fVar4);
  }
  else {
    fVar4 = __CHP();
    *(int *)(iVar1 + 0xfc + DAT_00473008) = -(int)ROUND(fVar4);
  }
  iVar3 = param_2 * 0x100;
  *param_1 = *(undefined4 *)(iVar3 + 0xb8 + DAT_00473008);
  param_1[1] = *(undefined4 *)(iVar3 + 0xbc + DAT_00473008);
  param_1[2] = *(undefined4 *)(iVar3 + 0xc0 + DAT_00473008);
  return;
}


