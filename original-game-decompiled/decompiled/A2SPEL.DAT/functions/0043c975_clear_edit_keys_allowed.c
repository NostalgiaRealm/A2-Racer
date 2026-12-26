
/* ==== clear_edit_keys_allowed @ 0043c975 ==== 
 * signature: undefined __watcall clear_edit_keys_allowed(undefined4 param_1, uint param_2)
 * body: 0043c975-0043c975
 */

void __watcall clear_edit_keys_allowed(undefined4 param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  uint in_EBX;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = s_abcdefghijklmnopqrstuvwxyzABCDEF_00456a80;
  uVar2 = 0xffffffff;
  pcVar4 = s_abcdefghijklmnopqrstuvwxyzABCDEF_00456a80;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if ((byte *)0x190 < (byte *)(~uVar2 - 1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,param_2,in_EBX,(byte *)(~uVar2 - 1));
  }
  pcVar4 = &DAT_00483640;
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


