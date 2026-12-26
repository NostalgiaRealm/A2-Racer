
/* ==== FUN_00423037 @ 00423037 ==== 
 * signature: undefined __watcall FUN_00423037(undefined4 param_1, uint param_2)
 * body: 00423037-00423063;00423067-0042308d;00423091-004230b8;004230bc-00423104
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423064-00423066 0042308e-00423090 004230b9-004230bb
 */

void __watcall FUN_00423037(byte *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_EBX;
  
  if (((int)param_2 < 0) || ((int)DAT_004767cc < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
  }
  if ((-1 < (int)in_EBX) && ((int)in_EBX <= (int)DAT_004767cc)) {
    if ((-1 < (int)param_1) && ((int)param_1 <= (int)DAT_004767cc)) {
      iVar1 = param_2 * 0x21;
      iVar2 = in_EBX * 0x21;
      iVar3 = (int)param_1 * 0x21;
      *(float *)(DAT_004767c8 + iVar3) =
           *(float *)(DAT_004767c8 + iVar1) - *(float *)(DAT_004767c8 + iVar2);
      *(float *)(DAT_004767c8 + 4 + iVar3) =
           *(float *)(DAT_004767c8 + 4 + iVar1) - *(float *)(DAT_004767c8 + 4 + iVar2);
      *(float *)(DAT_004767c8 + 8 + iVar3) =
           *(float *)(DAT_004767c8 + 8 + iVar1) - *(float *)(DAT_004767c8 + 8 + iVar2);
      return;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,param_1);
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_004767cc,param_2,in_EBX,param_1);
}


