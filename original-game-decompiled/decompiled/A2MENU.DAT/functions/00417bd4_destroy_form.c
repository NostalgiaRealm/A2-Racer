
/* ==== destroy_form @ 00417bd4 ==== 
 * signature: undefined __watcall destroy_form(void)
 * body: 00417bd4-00417c2e;00417c32-00417c49
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417c2f-00417c31 00417c2f-00417c31
 */

void __watcall destroy_form(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004423ec != (byte *)0x0) {
    for (iVar2 = 0; *(int *)(DAT_004423ec + iVar2 + 8) != -1; iVar2 = iVar2 + 0x1c) {
      iVar1 = *(int *)(DAT_004423ec + iVar2 + 8) * 0x19;
      if ((&DAT_004381e8)[iVar1] == '\0') {
                    /* WARNING: Subroutine does not return */
        fatal_exit(DAT_004423ec);
      }
      if (*(int *)(&DAT_004381ed + iVar1) != 0) {
        (**(code **)(&DAT_004381ed + iVar1))();
      }
    }
    DAT_004423ec = (byte *)0x0;
    DAT_004423e8 = 0;
  }
  return;
}


