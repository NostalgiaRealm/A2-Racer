
/* ==== FUN_0041ffce @ 0041ffce ==== 
 * signature: longlong __watcall FUN_0041ffce(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041ffce-0041fff9;0041fffd-004202c6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041fffa-0041fffc
 */

longlong * __watcall FUN_0041ffce(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = 1;
  if (DAT_00476578 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,0,param_2,(byte *)0x1);
  }
  iVar5 = 0;
  iVar6 = 0;
  do {
    if (DAT_00476588 + -2 <= iVar5) {
      return (longlong *)0x0;
    }
    *(undefined4 *)(DAT_0047658c + iVar6) = 0;
    iVar1 = *(int *)(*(int *)(DAT_00476584 + iVar6) * 0x38 + 8 + DAT_00476570);
    __CHP();
    __CHP();
    iVar2 = FUN_00425efc();
    if (iVar2 == 0) {
      __CHP();
      __CHP();
      iVar2 = FUN_00425efc();
      if (iVar2 != 0) goto LAB_004200ee;
      __CHP();
      __CHP();
      iVar2 = FUN_00425efc();
      if (iVar2 != 0) goto LAB_004200ee;
    }
    else {
LAB_004200ee:
      pfVar4 = (float *)(DAT_004767c8 + *(int *)(DAT_00476560 + iVar1 * 0x54) * 0x21);
      if (((((((float)DAT_00477014 < *pfVar4) && (*pfVar4 < (float)DAT_004596f0)) &&
            ((float)DAT_00477018 < pfVar4[2])) && (pfVar4[2] < (float)DAT_004596f4)) ||
          (((((pfVar4 = (float *)(DAT_004767c8 + *(int *)(DAT_00476560 + 4 + iVar1 * 0x54) * 0x21),
              (float)DAT_00477014 < *pfVar4 && (*pfVar4 < (float)DAT_004596f0)) &&
             (((float)DAT_00477018 < pfVar4[2] && (pfVar4[2] < (float)DAT_004596f4)))) ||
            (((pfVar4 = (float *)(DAT_004767c8 + *(int *)(DAT_00476560 + 8 + iVar1 * 0x54) * 0x21),
              (float)DAT_00477014 < *pfVar4 && (*pfVar4 < (float)DAT_004596f0)) &&
             (((float)DAT_00477018 < pfVar4[2] && (pfVar4[2] < (float)DAT_004596f4)))))) ||
           (((((pfVar4 = (float *)(DAT_004767c8 +
                                  *(int *)(*(int *)(DAT_00476560 + 0x30 + iVar1 * 0x54) + 0x28) *
                                  0x21), (float)DAT_00477014 < *pfVar4 &&
               (*pfVar4 < (float)DAT_004596f0)) && ((float)DAT_00477018 < pfVar4[2])) &&
             (pfVar4[2] < (float)DAT_004596f4)) ||
            (((pfVar4 = (float *)(DAT_004767c8 +
                                 *(int *)(*(int *)(iVar1 * 0x54 + 0x2c + DAT_00476560) + 0x28) *
                                 0x21), (float)DAT_00477014 < *pfVar4 &&
              (*pfVar4 < (float)DAT_004596f0)) &&
             (((float)DAT_00477018 < pfVar4[2] && (pfVar4[2] < (float)DAT_004596f4)))))))))) &&
         (*(undefined4 *)(DAT_0047658c + iVar6) = 1, DAT_00476598 = iVar5, iVar3 != 0)) {
        iVar3 = 0;
        DAT_00476594 = iVar5;
      }
    }
    iVar6 = iVar6 + 4;
    iVar5 = iVar5 + 1;
  } while( true );
}


