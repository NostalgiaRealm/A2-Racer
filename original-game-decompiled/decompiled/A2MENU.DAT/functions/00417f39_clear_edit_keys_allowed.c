
/* ==== clear_edit_keys_allowed @ 00417f39 ==== 
 * signature: undefined __watcall clear_edit_keys_allowed(void)
 * body: 00417f39-00417f3d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417f6d-00417f6f
 */

void __watcall clear_edit_keys_allowed(void)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = s_abcdefghijklmnopqrstuvwxyzABCDEF_0042fb94;
  uVar2 = 0xffffffff;
  pcVar4 = s_abcdefghijklmnopqrstuvwxyzABCDEF_0042fb94;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (400 < ~uVar2 - 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  pcVar4 = &DAT_00442424;
  do {
    cVar1 = *pcVar3;
    *pcVar4 = cVar1;
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = pcVar3[1];
    pcVar3 = pcVar3 + 2;
    pcVar4[1] = cVar1;
    pcVar4 = pcVar4 + 2;
  } while (cVar1 != '\0');
  return;
}


