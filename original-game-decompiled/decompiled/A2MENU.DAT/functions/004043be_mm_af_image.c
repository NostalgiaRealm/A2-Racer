
/* ==== mm_af_image @ 004043be ==== 
 * signature: int __watcall mm_af_image(undefined4 param_1, int param_2)
 * body: 004043be-004043f7;004043fb-004043ff
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004043f8-004043fa
 */

int __watcall mm_af_image(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = *(byte **)(DAT_00438490 + param_1 * 0xc + 8);
  iVar2 = *(int *)(pbVar1 + param_2 * 8 + 4);
  if ((-1 < iVar2) && (iVar2 <= DAT_00435e8c)) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(pbVar1);
}


