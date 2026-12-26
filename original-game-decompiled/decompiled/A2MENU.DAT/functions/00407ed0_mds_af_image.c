
/* ==== mds_af_image @ 00407ed0 ==== 
 * signature: int __watcall mds_af_image(undefined4 param_1, int param_2)
 * body: 00407ed0-00407f09;00407f0d-00407f11
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00407f0a-00407f0c
 */

int __watcall mds_af_image(int param_1,int param_2)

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


