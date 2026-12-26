
/* ==== FUN_004137dc @ 004137dc ==== 
 * signature: int __watcall FUN_004137dc(undefined4 param_1, float param_2)
 * body: 004137dc-00413807;0041380b-00413827;0041382b-00413876;0041387a-0041396a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00413808-0041380a 00413828-0041382a 00413877-00413879
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __watcall FUN_004137dc(longlong *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong *__return_storage_ptr__;
  byte *in_ECX;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 *extraout_EDX;
  uint in_EBX;
  uint uVar9;
  float10 fVar10;
  undefined8 uVar11;
  
  if (((int)param_1 < 0) || (DAT_0047657c < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  if ((-1 < (int)param_2) && ((int)param_2 < 0xc)) {
    uVar9 = 0;
    for (__return_storage_ptr__ = (longlong *)0x0;
        ((int)__return_storage_ptr__ < (int)(DAT_00475adc * 0x2c) &&
        (*(int *)(DAT_00475ad8 + 0x18 + (int)__return_storage_ptr__) != 0));
        __return_storage_ptr__ = (longlong *)((int)__return_storage_ptr__ + 0x2c)) {
      uVar9 = uVar9 + 1;
    }
    if (uVar9 == DAT_00475adc) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(__return_storage_ptr__,DAT_00475ad8,uVar9,(byte *)(DAT_00475adc * 0x2c));
    }
    pfVar8 = (float *)(DAT_00475ad8 + uVar9 * 0x2c);
    pfVar8[8] = (float)param_1;
    pfVar8[9] = param_2;
    iVar6 = (int)param_1 * 0x54;
    fVar4 = *(float *)(&DAT_004578d4 + (int)param_2 * 4);
    *pfVar8 = (*(float *)(DAT_00476570 + 0x1c + (int)param_1 * 0x38) * fVar4 +
              *(float *)(DAT_004767c8 + *(int *)(iVar6 + DAT_00476560) * 0x21)) -
              *(float *)(DAT_00476570 + 0x24 + (int)param_1 * 0x38) * (float)_DAT_00446a11;
    fVar1 = *(float *)(DAT_00476570 + 0x24 + (int)param_1 * 0x38);
    fVar2 = *(float *)(DAT_004767c8 + *(int *)(iVar6 + DAT_00476560) * 0x21 + 8);
    fVar3 = *(float *)(DAT_00476570 + 0x1c + (int)param_1 * 0x38);
    pfVar8[6] = 1.4013e-45;
    fVar5 = (float)_DAT_00446a11;
    pfVar8[7] = 0.0;
    pfVar8[2] = fVar3 * fVar5 + fVar1 * fVar4 + fVar2;
    FUN_00426eac(iVar6 + DAT_00476560,*pfVar8,pfVar8[2]);
    uVar7 = extraout_ECX;
    fVar10 = __CHP();
    uVar11 = FUN_00413ece(uVar7,extraout_EDX,*extraout_EDX,extraout_EDX[2],(int)ROUND(fVar10));
    *(int *)((int)((ulonglong)uVar11 >> 0x20) + 0x28) = (int)uVar11;
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,in_EBX,in_ECX);
}


