
/* ==== activate_form @ 00417c4a ==== 
 * signature: undefined __watcall activate_form(void)
 * body: 00417c4a-00417cd4;00417cd8-00417cee
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417cd5-00417cd7 00417cd5-00417cd7
 */

void __watcall activate_form(void)

{
  byte *in_EAX;
  byte *extraout_EDX;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (DAT_004423ec != (byte *)0x0) {
    destroy_form();
    in_EAX = extraout_EDX;
  }
  DAT_00435f70 = 0xffffffff;
  DAT_004423e8 = 0;
  iVar2 = iVar2 * 0x1c;
  DAT_004423ec = in_EAX;
  while( true ) {
    if (*(int *)(DAT_004423ec + iVar2 + 8) == -1) {
      DAT_004423e8 = DAT_004423e8 + -1;
      return;
    }
    iVar1 = *(int *)(DAT_004423ec + iVar2 + 8) * 0x19;
    if ((&DAT_004381e8)[iVar1] == '\0') break;
    if (*(int *)(&DAT_004381e9 + iVar1) != 0) {
      (**(code **)(&DAT_004381e9 + iVar1))();
    }
    iVar2 = iVar2 + 0x1c;
    DAT_004423e8 = DAT_004423e8 + 1;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(DAT_004423ec);
}


