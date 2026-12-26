
/* ==== FUN_00413a5c @ 00413a5c ==== 
 * signature: undefined __watcall FUN_00413a5c(undefined4 param_1, uint param_2)
 * body: 00413a5c-00413a82;00413a86-00413d22
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00413a83-00413a85
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00413a5c(longlong *param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  byte *in_ECX;
  int iVar3;
  int iVar4;
  uint in_EBX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  int local_20;
  int local_1c;
  
  bVar8 = 0;
  if (DAT_00475adc == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  iVar1 = DAT_00473008 + (int)param_1 * 0x100;
  if ((*(int *)(iVar1 + 0xc4) != -1) && (*(int *)(iVar1 + 200) != -1)) {
    local_1c = 0;
    for (local_20 = 0; local_20 < DAT_00475adc; local_20 = local_20 + 1) {
      puVar5 = (undefined4 *)(DAT_00475ad8 + local_1c);
      if (puVar5[6] != 0) {
        if (puVar5[7] != 0) {
          *(float *)(puVar5[10] * 0x4b + 0x18 + (int)DAT_00476774) =
               *(float *)(puVar5[10] * 0x4b + 0x18 + (int)DAT_00476774) + _DAT_00446a85;
          *(float *)(puVar5[10] * 0x4b + 0x14 + (int)DAT_00476774) =
               *(float *)(puVar5[10] * 0x4b + 0x14 + (int)DAT_00476774) * (float)_DAT_00446a75;
          *(float *)(puVar5[10] * 0x4b + 0x1c + (int)DAT_00476774) =
               *(float *)(puVar5[10] * 0x4b + 0x1c + (int)DAT_00476774) * (float)_DAT_00446a75;
          iVar3 = (int)DAT_00476774 + puVar5[10] * 0x4b;
          puVar6 = puVar5;
          puVar2 = rand_((undefined8 *)(puVar5[10] * 0x4b),param_2,puVar5);
          *(int *)(iVar3 + 0x3f) = *(int *)(iVar3 + 0x3f) + ((uint)puVar2 & 0xf);
          iVar4 = *(int *)((int)DAT_00476774 + puVar6[10] * 0x4b + 0x3f) % 0x400;
          *(int *)((int)DAT_00476774 + puVar6[10] * 0x4b + 0x3f) = iVar4;
          iVar3 = puVar6[10] * 0x4b + (int)DAT_00476774;
          puVar2 = rand_(DAT_00476774,iVar4,puVar6);
          *(int *)(iVar3 + 0x3b) = *(int *)(iVar3 + 0x3b) + ((uint)puVar2 & 0xf);
          iVar4 = *(int *)((int)DAT_00476774 + puVar6[10] * 0x4b + 0x3b) % 0x400;
          *(int *)((int)DAT_00476774 + puVar6[10] * 0x4b + 0x3b) = iVar4;
          iVar3 = puVar6[10] * 0x4b + (int)DAT_00476774;
          puVar2 = rand_(DAT_00476774,iVar4,puVar6);
          *(int *)(iVar3 + 0x43) = *(int *)(iVar3 + 0x43) + ((uint)puVar2 & 0xf);
          *(int *)((int)DAT_00476774 + puVar6[10] * 0x4b + 0x43) =
               *(int *)((int)DAT_00476774 + puVar6[10] * 0x4b + 0x43) % 0x400;
        }
        if (*(float *)((int)DAT_00476774 + puVar5[10] * 0x4b + 0xc) <= 0.0) {
          *(undefined4 *)((int)DAT_00476774 + puVar5[10] * 0x4b + 0x47) = 0xffffffff;
          *(undefined1 *)(puVar5[10] * 0x4b + 0x35 + (int)DAT_00476774) = 0;
          *(undefined1 *)(puVar5[10] * 0x4b + 0x34 + (int)DAT_00476774) = 0;
          puVar6 = &DAT_00459188;
          puVar7 = puVar5;
          for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + (uint)bVar8 * -2 + 1;
            puVar7 = puVar7 + (uint)bVar8 * -2 + 1;
          }
          puVar5[6] = 0;
          puVar5[7] = 0;
        }
        param_2 = puVar5[8];
        if ((param_2 == *(uint *)(iVar1 + 0xc4)) && (puVar5[9] == *(int *)(iVar1 + 200))) {
          iVar1 = (int)param_1 * 0x100;
          *(float *)(puVar5[10] * 0x4b + 0x14 + (int)DAT_00476774) =
               *(float *)(iVar1 + 0x18 + DAT_00473008) * *(float *)(iVar1 + 0x10 + DAT_00473008);
          *(float *)((int)DAT_00476774 + puVar5[10] * 0x4b + 0x1c) =
               *(float *)(iVar1 + 0x20 + DAT_00473008) * *(float *)(iVar1 + 0x10 + DAT_00473008);
          iVar1 = puVar5[10];
          *(float *)((int)DAT_00476774 + iVar1 * 0x4b + 0x18) =
               (ABS(*(float *)((int)DAT_00476774 + iVar1 * 0x4b + 0x1c)) +
               ABS(*(float *)((int)DAT_00476774 + iVar1 * 0x4b + 0x14))) / (float)_DAT_00446a7d;
          if (puVar5[7] == 0) {
            FUN_00410626();
          }
          puVar5[7] = 1;
          return;
        }
      }
      local_1c = local_1c + 0x2c;
    }
  }
  return;
}


