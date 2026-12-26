
/* ==== set_edit_keys_allowed @ 0043c97a ==== 
 * signature: undefined __watcall set_edit_keys_allowed(void)
 * body: 0043c97a-0043c9ce
 */

void __watcall set_edit_keys_allowed(char *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if ((byte *)0x190 < (byte *)(~uVar2 - 1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,param_2,param_3,(byte *)(~uVar2 - 1));
  }
  pcVar3 = &DAT_00483640;
  do {
    cVar1 = *param_1;
    *pcVar3 = cVar1;
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = param_1[1];
    param_1 = param_1 + 2;
    pcVar3[1] = cVar1;
    pcVar3 = pcVar3 + 2;
  } while (cVar1 != '\0');
  return;
}


