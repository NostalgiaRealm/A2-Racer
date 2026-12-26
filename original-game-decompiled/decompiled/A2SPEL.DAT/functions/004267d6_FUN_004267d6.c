
/* ==== FUN_004267d6 @ 004267d6 ==== 
 * signature: undefined __watcall FUN_004267d6(undefined4 param_1, uint param_2)
 * body: 004267d6-004267f6;004267fa-0042687f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004267f7-004267f9
 */

void __watcall FUN_004267d6(longlong *param_1,uint param_2)

{
  int iVar1;
  byte *in_ECX;
  int iVar2;
  int extraout_EDX;
  uint in_EBX;
  int iVar3;
  
  if (DAT_00476ff0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  for (iVar3 = 0; iVar3 < DAT_004596e0; iVar3 = iVar3 + 1) {
    iVar2 = 0;
    while (iVar2 < DAT_004596e4) {
      iVar1 = (DAT_004596e0 * iVar2 + iVar3) * 0x1c + DAT_00476fec;
      FUN_004263fe(*(undefined4 *)(iVar1 + 4),*(int *)(iVar1 + 8));
      iVar1 = (DAT_004596e0 * iVar2 + iVar3) * 0x1c + DAT_00476fec;
      iVar2 = iVar2 + 1;
      FUN_004263fe(*(undefined4 *)(iVar1 + 4),*(int *)(iVar1 + 0xc));
    }
  }
  iVar3 = 0;
  iVar2 = 0;
  while (iVar3 < DAT_00477008) {
    iVar3 = iVar3 + 1;
    FUN_00426535(*(undefined4 *)(iVar2 + DAT_00477004));
    iVar2 = extraout_EDX + 4;
  }
  return;
}


