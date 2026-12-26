
/* ==== clear_help_keys @ 004111e7 ==== 
 * signature: undefined __watcall clear_help_keys(void)
 * body: 004111e7-004111e7
 */

void __watcall clear_help_keys(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 4;
    *(undefined4 *)((int)&DAT_00435e58 + iVar2) = 0xffffffff;
    iVar2 = iVar1;
  } while (iVar1 != 0x28);
  return;
}


