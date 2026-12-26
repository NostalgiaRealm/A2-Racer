
/* ==== FUN_00412737 @ 00412737 ==== 
 * signature: int __watcall FUN_00412737(undefined4 param_1, uint param_2)
 * body: 00412737-00412758;0041275c-00412779;0041277d-00412797;0041279b-004127d7;004127dd-00412829;0041282d-00412917
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00412759-0041275b 0041277a-0041277c 00412798-0041279a 004127d8-004127dc 0041282a-0041282c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __watcall FUN_00412737(longlong *param_1,uint param_2)

{
  float fVar1;
  byte bVar2;
  longlong *__return_storage_ptr__;
  undefined4 in_ECX;
  byte *pbVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *extraout_EDX;
  uint in_EBX;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  undefined8 uVar9;
  
  bVar2 = (byte)param_1;
  pbVar3 = (byte *)CONCAT31((int3)((uint)in_ECX >> 8),bVar2);
  if (bVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,pbVar3);
  }
  if (((int)param_2 < 0) || (DAT_0047657c < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,pbVar3);
  }
  if (((int)in_EBX < 0) || (0xb < (int)in_EBX)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,pbVar3);
  }
  if (bVar2 < 2) {
    if (bVar2 != 1) goto LAB_004127c7;
  }
  else if ((2 < bVar2) && (bVar2 != 3)) {
LAB_004127c7:
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,pbVar3);
  }
  uVar6 = 0;
  for (__return_storage_ptr__ = (longlong *)0x0;
      ((int)__return_storage_ptr__ < (int)(DAT_00475abc * 0x19) &&
      (*(char *)(DAT_00475ab8 + 0xc + (int)__return_storage_ptr__) != '\0'));
      __return_storage_ptr__ = (longlong *)((int)__return_storage_ptr__ + 0x19)) {
    uVar6 = uVar6 + 1;
  }
  if (uVar6 != DAT_00475abc) {
    pfVar5 = (float *)(DAT_00475ab8 + uVar6 * 0x19);
    *(byte *)(pfVar5 + 3) = bVar2;
    *(uint *)((int)pfVar5 + 0xd) = param_2;
    *(uint *)((int)pfVar5 + 0x11) = in_EBX;
    fVar1 = *(float *)(&DAT_004578d4 + in_EBX * 4);
    iVar7 = param_2 * 0x54;
    *pfVar5 = (*(float *)(DAT_00476570 + 0x1c + param_2 * 0x38) * fVar1 +
              *(float *)(DAT_004767c8 + *(int *)(iVar7 + DAT_00476560) * 0x21)) -
              *(float *)(DAT_00476570 + 0x24 + param_2 * 0x38) * (float)_DAT_00446520;
    pfVar5[2] = *(float *)(DAT_00476570 + 0x1c + param_2 * 0x38) * (float)_DAT_00446520 +
                *(float *)(DAT_00476570 + 0x24 + param_2 * 0x38) * fVar1 +
                *(float *)(DAT_004767c8 + *(int *)(iVar7 + DAT_00476560) * 0x21 + 8);
    iVar7 = 0x100 - *(int *)(iVar7 + DAT_00476560 + 0x40);
    FUN_00426eac(param_2 * 7,*pfVar5,pfVar5[2]);
    uVar4 = extraout_ECX;
    fVar8 = __CHP();
    uVar9 = FUN_00412c65(uVar4,extraout_EDX,*extraout_EDX,extraout_EDX[2],(int)ROUND(fVar8),iVar7);
    *(int *)((int)((ulonglong)uVar9 >> 0x20) + 0x15) = (int)uVar9;
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,DAT_00475ab8,uVar6,pbVar3);
}


