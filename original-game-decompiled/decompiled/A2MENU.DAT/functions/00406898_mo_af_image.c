
/* ==== mo_af_image @ 00406898 ==== 
 * signature: int __watcall mo_af_image(undefined4 param_1, int param_2)
 * body: 00406898-004068d1;004068d5-004068d9
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004068d2-004068d4
 */

int __watcall mo_af_image(int param_1,int param_2)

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


