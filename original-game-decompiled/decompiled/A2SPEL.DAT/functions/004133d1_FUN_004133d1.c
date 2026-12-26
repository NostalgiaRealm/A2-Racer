
/* ==== FUN_004133d1 @ 004133d1 ==== 
 * signature: undefined8 __watcall FUN_004133d1(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004133d1-004135c2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
FUN_004133d1(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float local_94 [12];
  float afStack_64 [15];
  uint local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar4 = DAT_00473008;
  iVar7 = *(int *)(DAT_00473008 + 0xc4);
  bVar3 = false;
  local_28 = *(uint *)(DAT_00476560 + 0x40 + iVar7 * 0x54);
  if ((iVar7 < 6) || (DAT_0047657c + -6 <= iVar7)) {
    iVar6 = 0;
    do {
      *(float *)((int)local_94 + iVar6) =
           *(float *)(DAT_00473008 + 0x58 + iVar6) -
           *(float *)(DAT_004767c8 + *(int *)(DAT_00476560 + iVar7 * 0x54) * 0x21);
      iVar5 = iVar6 + 0xc;
      *(float *)((int)local_94 + iVar6 + 8) =
           *(float *)(DAT_00473008 + 0x60 + iVar6) -
           *(float *)(*(int *)(DAT_00476560 + iVar7 * 0x54) * 0x21 + DAT_004767c8 + 8);
      iVar6 = iVar5;
    } while (iVar5 != 0x30);
    fVar1 = *(float *)(DAT_004765a0 + (local_28 & 0x3ff) * 4);
    local_20 = fVar1;
    fVar2 = *(float *)(DAT_0047659c + (local_28 & 0x3ff) * 4);
    local_1c = fVar2;
    local_24 = fVar2 * *(float *)(DAT_00473008 + 0xf8) + fVar1 * *(float *)(DAT_00473008 + 0xf4);
    local_18 = local_24;
    if (local_24 != 0.0) {
      iVar7 = 0;
      do {
        iVar6 = iVar7 + 0xc;
        *(float *)((int)afStack_64 + iVar7) =
             ABS(fVar1 * *(float *)((int)local_94 + iVar7) +
                 fVar2 * *(float *)((int)local_94 + iVar7 + 8));
        iVar7 = iVar6;
      } while (iVar6 != 0x30);
      if (*(int *)(DAT_00473008 + 0xd8) == 1) {
        iVar7 = 0;
        do {
          if (*(float *)((int)afStack_64 + iVar7) + local_18 < 1.0) {
            bVar3 = true;
            local_18 = 1.0 - *(float *)((int)afStack_64 + iVar7);
          }
          iVar7 = iVar7 + 0xc;
        } while (iVar7 != 0x30);
      }
      else {
        iVar7 = 0;
        do {
          if (_DAT_004468d0 < *(float *)((int)afStack_64 + iVar7) + local_18) {
            bVar3 = true;
            local_18 = _DAT_004468d0 - *(float *)((int)afStack_64 + iVar7);
          }
          iVar7 = iVar7 + 0xc;
        } while (iVar7 != 0x30);
      }
      if (bVar3) {
        *(float *)(DAT_00473008 + 0xf4) = *(float *)(DAT_00473008 + 0xf4) * (local_18 / local_24);
        *(float *)(iVar4 + 0xf8) = (local_18 / local_24) * *(float *)(iVar4 + 0xf8);
        fVar1 = *(float *)(iVar4 + 0x10) * (float)_DAT_004468c0;
        *(float *)(iVar4 + 0x10) = fVar1;
        if ((float)_DAT_004468c8 < fVar1) {
          FUN_004105b4();
        }
        return (undefined8 *)0x1;
      }
    }
  }
  return (undefined8 *)0x0;
}


