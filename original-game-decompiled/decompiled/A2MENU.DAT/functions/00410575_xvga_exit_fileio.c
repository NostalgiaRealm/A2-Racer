
/* ==== xvga_exit_fileio @ 00410575 ==== 
 * signature: undefined __watcall xvga_exit_fileio(void)
 * body: 00410575-004105a6;004105ae-004105c3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004105a7-004105ad
 */

void __watcall xvga_exit_fileio(void)

{
  HLOCAL pvVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 extraout_EDX;
  
  pvVar1 = DAT_004381dc;
  if (DAT_004381e4 != 0) {
    pbVar2 = LocalFree(DAT_004381dc);
    if (pbVar2 != (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
      fatal_exit(pbVar2);
    }
    iVar3 = 0;
    fclose_(DAT_004381d0,extraout_EDX,pvVar1);
    DAT_004381e4 = iVar3;
  }
  return;
}


