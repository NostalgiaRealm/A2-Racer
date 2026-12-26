
/* ==== FUN_00423f75 @ 00423f75 ==== 
 * signature: undefined __watcall FUN_00423f75(int param_1, uint param_2)
 * body: 00423f75-00423f95;00423f99-00424002
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00423f96-00423f98
 */

void __watcall FUN_00423f75(int param_1,uint param_2)

{
  byte *in_ECX;
  int iVar1;
  int iVar2;
  uint in_EBX;
  int iVar3;
  
  if (DAT_0047677c == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)param_1,param_2,in_EBX,in_ECX);
  }
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < DAT_00476778; iVar1 = iVar1 + 1) {
    iVar2 = DAT_00476774 + iVar3;
    if (*(char *)(iVar2 + 0x34) == '\0') {
      *(undefined1 *)(iVar2 + 0x35) = 0;
    }
    else if ((((*(float *)(iVar2 + 8) < (float)param_1) ||
              ((float)(int)in_EBX < *(float *)(iVar2 + 8))) ||
             (*(float *)(iVar2 + 0x10) < (float)(int)param_2)) ||
            ((float)(int)in_ECX < *(float *)(iVar2 + 0x10))) {
      *(undefined1 *)(DAT_00476774 + 0x35 + iVar3) = 0;
    }
    else {
      *(undefined1 *)(iVar2 + 0x35) = 1;
    }
    iVar3 = iVar3 + 0x4b;
  }
  return;
}


