
/* ==== FUN_00409cfc @ 00409cfc ==== 
 * signature: undefined __watcall FUN_00409cfc(undefined4 param_1, int param_2)
 * body: 00409cfc-0040a06d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00409cfc(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_18;
  
  iVar7 = *(int *)(DAT_00476774 + 0x37 + param_1 * 0x4b);
  iVar10 = *(int *)(DAT_00476774 + 0x37 + param_2 * 0x4b);
  iVar8 = iVar7 * 0x100;
  iVar9 = DAT_00473008 + iVar8;
  fVar1 = *(float *)(iVar9 + 0xf4);
  fVar2 = *(float *)(iVar9 + 0xf8);
  iVar11 = DAT_00473008 + iVar10 * 0x100;
  fVar4 = *(float *)(iVar9 + 0x30) + *(float *)(iVar11 + 0x30);
  fVar3 = (*(float *)(iVar11 + 0x30) * *(float *)(iVar11 + 0xf4) + *(float *)(iVar9 + 0x30) * fVar1)
          / fVar4;
  fVar4 = (*(float *)(iVar11 + 0x30) * *(float *)(iVar11 + 0xf8) + *(float *)(iVar9 + 0x30) * fVar2)
          / fVar4;
  fVar6 = (fVar3 - fVar1) + fVar3;
  fVar5 = (fVar4 - fVar2) + fVar4;
  fVar3 = (fVar3 - *(float *)(iVar11 + 0xf4)) + fVar3;
  fVar4 = (fVar4 - *(float *)(iVar11 + 0xf8)) + fVar4;
  *(float *)(iVar9 + 0xec) = fVar6 * (float)_DAT_00443ba4 + *(float *)(iVar9 + 0xec);
  *(float *)(iVar8 + 0xf0 + DAT_00473008) =
       fVar5 * (float)_DAT_00443ba4 + *(float *)(iVar8 + 0xf0 + DAT_00473008);
  if (((float)_DAT_00443bac < ABS(*(float *)(DAT_00473008 + iVar8 + 0xec))) ||
     ((float)_DAT_00443bac < ABS(*(float *)(DAT_00473008 + iVar8 + 0xf0)))) {
    iVar9 = iVar7 * 0x100;
    *(float *)(iVar9 + 0xec + DAT_00473008) =
         *(float *)(iVar9 + 0xec + DAT_00473008) - fVar6 * (float)_DAT_00443ba4;
    *(float *)(iVar9 + 0xf0 + DAT_00473008) =
         *(float *)(iVar9 + 0xf0 + DAT_00473008) - fVar5 * (float)_DAT_00443ba4;
  }
  iVar9 = iVar10 * 0x100;
  *(float *)(iVar9 + 0xec + DAT_00473008) =
       fVar3 * (float)_DAT_00443ba4 + *(float *)(iVar9 + 0xec + DAT_00473008);
  *(float *)(iVar9 + 0xf0 + DAT_00473008) =
       fVar4 * (float)_DAT_00443ba4 + *(float *)(iVar9 + 0xf0 + DAT_00473008);
  if (((float)_DAT_00443bac < ABS(*(float *)(iVar9 + DAT_00473008 + 0xec))) ||
     ((float)_DAT_00443bac < ABS(*(float *)(iVar9 + DAT_00473008 + 0xf0)))) {
    iVar10 = iVar10 * 0x100;
    *(float *)(iVar10 + 0xec + DAT_00473008) =
         *(float *)(iVar10 + 0xec + DAT_00473008) - fVar3 * (float)_DAT_00443ba4;
    *(float *)(iVar10 + 0xf0 + DAT_00473008) =
         *(float *)(iVar10 + 0xf0 + DAT_00473008) - fVar4 * (float)_DAT_00443ba4;
  }
  iVar9 = FUN_0040a895(param_1,param_2);
  if (iVar9 != 0) {
    for (local_18 = 0.1; local_18 < 1.0; local_18 = local_18 + _DAT_00443bcc) {
      *(float *)(iVar7 * 0x100 + 0xf4 + DAT_00473008) = local_18 * fVar1;
      *(float *)(iVar7 * 0x100 + 0xf8 + DAT_00473008) = local_18 * fVar2;
      iVar9 = FUN_0040a895(param_1,param_2);
      if (iVar9 != 0) break;
    }
    fVar3 = (float)_DAT_00443bb4;
    iVar7 = iVar7 * 0x100;
    *(float *)(DAT_00473008 + 0xf4 + iVar7) = (local_18 + fVar3) * fVar1;
    *(float *)(DAT_00473008 + 0xf8 + iVar7) = (local_18 + fVar3) * fVar2;
    *(float *)(DAT_00473008 + 0x10 + iVar7) =
         *(float *)(DAT_00473008 + 0x10 + iVar7) * (float)_DAT_00443bbc;
    *(float *)(DAT_00473008 + 0xec + iVar7) =
         *(float *)(DAT_00473008 + 0xec + iVar7) * (float)_DAT_00443bc4;
    *(float *)(DAT_00473008 + 0xf0 + iVar7) =
         *(float *)(DAT_00473008 + 0xf0 + iVar7) * (float)_DAT_00443bc4;
    FUN_00410527();
  }
  return;
}


