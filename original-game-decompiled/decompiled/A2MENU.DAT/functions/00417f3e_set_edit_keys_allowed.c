
/* ==== set_edit_keys_allowed @ 00417f3e ==== 
 * signature: undefined set_edit_keys_allowed(void)
 * body: 00417f3e-00417f6c;00417f70-00417f92
 */

void set_edit_keys_allowed(void)

{
  char cVar1;
  char *in_EAX;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = in_EAX;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (400 < ~uVar2 - 1) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  pcVar3 = &DAT_00442424;
  do {
    cVar1 = *in_EAX;
    *pcVar3 = cVar1;
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = in_EAX[1];
    in_EAX = in_EAX + 2;
    pcVar3[1] = cVar1;
    pcVar3 = pcVar3 + 2;
  } while (cVar1 != '\0');
  return;
}


