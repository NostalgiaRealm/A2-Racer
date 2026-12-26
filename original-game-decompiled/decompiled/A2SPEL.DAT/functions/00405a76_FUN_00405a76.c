
/* ==== FUN_00405a76 @ 00405a76 ==== 
 * signature: undefined __watcall FUN_00405a76(undefined4 param_1, uint param_2)
 * body: 00405a76-00405a96;00405a9a-00405b08
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00405a97-00405a99
 */

void __watcall FUN_00405a76(longlong *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  byte *in_ECX;
  uint in_EBX;
  int iVar3;
  int iVar4;
  
  if (DAT_0047677c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,in_EBX,in_ECX);
  }
  iVar3 = 0;
  for (iVar4 = 0; iVar4 < DAT_00476778; iVar4 = iVar4 + 1) {
    iVar1 = *(int *)(iVar3 + 0x37 + DAT_00476774);
    if ((-1 < iVar1) && (iVar1 < DAT_0047300c)) {
      *(undefined4 *)(iVar1 * 0x100 + 0xe8 + DAT_00473008) = 0;
      if (*(char *)(DAT_00476774 + iVar3 + 0x34) != '\0') {
        *(undefined1 *)(DAT_00476774 + iVar3 + 0x34) = 0;
        FUN_004244ae();
        piVar2 = *(int **)(iVar3 + 0x30 + DAT_00476774);
        (**(code **)(*piVar2 + 8))(piVar2);
      }
    }
    iVar3 = iVar3 + 0x4b;
  }
  return;
}


