
/* ==== clear_help_keys @ 0042dfbf ==== 
 * signature: undefined __watcall clear_help_keys(void)
 * body: 0042dfbf-0042dfd6
 */

void __watcall clear_help_keys(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 4;
    *(undefined4 *)((int)&DAT_0045982c + iVar2) = 0xffffffff;
    iVar2 = iVar1;
  } while (iVar1 != 0x28);
  return;
}


