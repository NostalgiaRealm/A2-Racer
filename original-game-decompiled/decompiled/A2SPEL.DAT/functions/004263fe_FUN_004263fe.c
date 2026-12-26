
/* ==== FUN_004263fe @ 004263fe ==== 
 * signature: undefined __watcall FUN_004263fe(undefined4 param_1, int param_2)
 * body: 004263fe-00426534
 */

void __watcall FUN_004263fe(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_EDX;
  int in_EBX;
  float *pfVar5;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar5 = &local_30;
  iVar2 = param_2 * 0x21;
  iVar3 = param_1 * 0x21;
  local_30 = *(float *)(DAT_004767c8 + iVar2) - *(float *)(DAT_004767c8 + iVar3);
  local_2c = *(float *)(DAT_004767c8 + 4 + iVar2) - *(float *)(DAT_004767c8 + 4 + iVar3);
  local_28 = *(float *)(DAT_004767c8 + 8 + iVar2) - *(float *)(DAT_004767c8 + 8 + iVar3);
  iVar4 = in_EBX * 0x21;
  local_18 = *(float *)(iVar4 + DAT_004767c8) - *(float *)(DAT_004767c8 + iVar3);
  local_14 = *(float *)(iVar4 + 4 + DAT_004767c8) - *(float *)(DAT_004767c8 + 4 + iVar3);
  local_10 = *(float *)(iVar4 + 8 + DAT_004767c8) - *(float *)(DAT_004767c8 + 8 + iVar3);
  FUN_00422d96(&local_24,&local_18);
  FUN_00422d1c((undefined8 *)&local_24,extraout_EDX,pfVar5);
  *(float *)(iVar3 + 0xc + DAT_004767c8) = *(float *)(iVar3 + 0xc + DAT_004767c8) + local_24;
  *(float *)(iVar3 + 0x10 + DAT_004767c8) = *(float *)(iVar3 + 0x10 + DAT_004767c8) + local_20;
  *(float *)(iVar3 + 0x14 + DAT_004767c8) = *(float *)(iVar3 + 0x14 + DAT_004767c8) + local_1c;
  pcVar1 = (char *)(iVar3 + 0x20 + DAT_004767c8);
  *pcVar1 = *pcVar1 + '\x01';
  *(float *)(iVar2 + 0xc + DAT_004767c8) = *(float *)(iVar2 + 0xc + DAT_004767c8) + local_24;
  *(float *)(iVar2 + 0x10 + DAT_004767c8) = *(float *)(iVar2 + 0x10 + DAT_004767c8) + local_20;
  *(float *)(iVar2 + 0x14 + DAT_004767c8) = *(float *)(iVar2 + 0x14 + DAT_004767c8) + local_1c;
  pcVar1 = (char *)(iVar2 + 0x20 + DAT_004767c8);
  *pcVar1 = *pcVar1 + '\x01';
  *(float *)(iVar4 + 0xc + DAT_004767c8) = *(float *)(iVar4 + 0xc + DAT_004767c8) + local_24;
  *(float *)(iVar4 + 0x10 + DAT_004767c8) = *(float *)(iVar4 + 0x10 + DAT_004767c8) + local_20;
  *(float *)(iVar4 + 0x14 + DAT_004767c8) = *(float *)(iVar4 + 0x14 + DAT_004767c8) + local_1c;
  pcVar1 = (char *)(iVar4 + 0x20 + DAT_004767c8);
  *pcVar1 = *pcVar1 + '\x01';
  return;
}


