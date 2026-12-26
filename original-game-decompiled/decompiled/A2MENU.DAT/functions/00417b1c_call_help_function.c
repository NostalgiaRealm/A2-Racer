
/* ==== call_help_function @ 00417b1c ==== 
 * signature: undefined __watcall call_help_function(void)
 * body: 00417b1c-00417b5b;00417b5f-00417bcb;00417bcf-00417bd3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417b5c-00417b5e 00417bcc-00417bce 00417b5c-00417b5e 00417bcc-00417bce
 */

void __watcall call_help_function(void)

{
  int iVar1;
  int in_EAX;
  
  if (((*(int *)(DAT_004423ec + 0x18 + in_EAX * 0x1c) != 0) && (-1 < in_EAX)) &&
     (in_EAX <= DAT_004423e8)) {
    iVar1 = *(int *)(DAT_004423ec + in_EAX * 0x1c + 8);
    if ((iVar1 != -1) && (iVar1 = iVar1 * 0x19, (&DAT_004381e8)[iVar1] != '\0')) {
      if (*(int *)(&DAT_004381f5 + iVar1) != 0) {
        (**(code **)(&DAT_004381f5 + iVar1))();
        return;
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)(in_EAX * 7));
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)(in_EAX * 7));
}


