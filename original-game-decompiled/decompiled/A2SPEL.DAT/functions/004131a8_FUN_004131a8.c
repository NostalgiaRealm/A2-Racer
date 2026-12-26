
/* ==== FUN_004131a8 @ 004131a8 ==== 
 * signature: undefined8 __watcall FUN_004131a8(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004131a8-004133cd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
FUN_004131a8(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float afStack_98 [10];
  float afStack_70 [14];
  int local_38;
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  
  iVar5 = DAT_00473008 + (int)__return_storage_ptr__ * 0x100;
  bVar3 = false;
  iVar4 = *(int *)(iVar5 + 0xc4) * 0x54;
  local_20 = (int)__return_storage_ptr__ * 0x100;
  local_30 = *(uint *)(DAT_00476560 + 0x40 + iVar4);
  iVar7 = 0;
  do {
    local_38 = *(int *)(iVar4 + DAT_00476560) * 0x21;
    *(float *)((int)afStack_70 + iVar7) =
         *(float *)(iVar7 + 0x58 + DAT_00473008 + local_20) - *(float *)(DAT_004767c8 + local_38);
    iVar6 = iVar7 + 0xc;
    *(float *)((int)afStack_70 + iVar7 + 8) =
         *(float *)(iVar7 + 0x60 + DAT_00473008 + local_20) -
         *(float *)(*(int *)(iVar4 + DAT_00476560) * 0x21 + DAT_004767c8 + 8);
    iVar7 = iVar6;
  } while (iVar6 != 0x30);
  fVar1 = *(float *)(DAT_004765a0 + (local_30 & 0x3ff) * 4);
  local_28 = fVar1;
  fVar2 = *(float *)(DAT_0047659c + (local_30 & 0x3ff) * 4);
  local_24 = fVar2;
  local_2c = fVar1 * *(float *)(iVar5 + 0xf8) + -fVar2 * *(float *)(iVar5 + 0xf4);
  local_1c = local_2c;
  if (local_2c != 0.0) {
    iVar7 = 0;
    do {
      iVar4 = iVar7 + 0xc;
      *(float *)((int)afStack_98 + iVar7) =
           ABS(-fVar2 * *(float *)((int)afStack_70 + iVar7) +
               fVar1 * *(float *)((int)afStack_70 + iVar7 + 8));
      iVar7 = iVar4;
    } while (iVar4 != 0x30);
    if (*(int *)(iVar5 + 0xd8) == 1) {
      local_1c = -local_1c;
      local_2c = -local_2c;
    }
    iVar7 = 0;
    do {
      if ((float)_DAT_004468b0 < *(float *)((int)afStack_98 + iVar7) + local_1c) {
        bVar3 = true;
        local_1c = (float)_DAT_004468b0 - *(float *)((int)afStack_98 + iVar7);
      }
      if (*(float *)((int)afStack_98 + iVar7) + local_1c < (float)_DAT_004468b8) {
        bVar3 = true;
        local_1c = (float)_DAT_004468b8 - *(float *)((int)afStack_98 + iVar7);
      }
      iVar7 = iVar7 + 0xc;
    } while (iVar7 != 0x30);
    if (bVar3) {
      *(float *)(iVar5 + 0xf4) = *(float *)(iVar5 + 0xf4) * (local_1c / local_2c);
      *(float *)(iVar5 + 0xf8) = (local_1c / local_2c) * *(float *)(iVar5 + 0xf8);
      fVar1 = *(float *)(iVar5 + 0x10) * (float)_DAT_004468a0;
      *(float *)(iVar5 + 0x10) = fVar1;
      if ((float)_DAT_004468a8 < fVar1) {
        FUN_004105b4();
      }
      return (undefined8 *)0x1;
    }
  }
  return (undefined8 *)0x0;
}


