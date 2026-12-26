
/* ==== FUN_00422f9d @ 00422f9d ==== 
 * signature: undefined __watcall FUN_00422f9d(undefined4 param_1, uint param_2)
 * body: 00422f9d-00422fc9;00422fcd-00422ff3;00422ff7-00423036
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00422fca-00422fcc 00422ff4-00422ff6
 */

void __watcall FUN_00422f9d(float *param_1,uint param_2)

{
  int iVar1;
  uint in_EBX;
  
  if (((int)param_2 < 0) || ((int)DAT_004767cc < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,(byte *)param_1);
  }
  if ((-1 < (int)in_EBX) && ((int)in_EBX <= (int)DAT_004767cc)) {
    iVar1 = in_EBX * 0x21;
    *param_1 = *(float *)(param_2 * 0x21 + DAT_004767c8) - *(float *)(DAT_004767c8 + iVar1);
    param_1[1] = *(float *)(param_2 * 0x21 + 4 + DAT_004767c8) -
                 *(float *)(DAT_004767c8 + 4 + iVar1);
    FUN_00422eac(iVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_004767cc,param_2,in_EBX,(byte *)param_1);
}


