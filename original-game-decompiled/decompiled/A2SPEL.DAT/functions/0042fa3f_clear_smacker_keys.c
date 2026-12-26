
/* ==== clear_smacker_keys @ 0042fa3f ==== 
 * signature: undefined __watcall clear_smacker_keys(void)
 * body: 0042fa3f-0042fa58
 */

void __watcall clear_smacker_keys(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = iVar2 + 8;
    *(undefined4 *)((int)&DAT_00480f50 + iVar2) = 0xffffffff;
    iVar2 = iVar1;
  } while (iVar1 != 0xa0);
  return;
}


