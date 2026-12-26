
/* ==== clear_all_ckey @ 00405e2a ==== 
 * signature: undefined __watcall clear_all_ckey(void)
 * body: 00405e2a-00405e56
 */

void __watcall clear_all_ckey(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    if ((iVar1 < 0) || (iVar2 = iVar1, 3 < iVar1)) {
      iVar2 = 0;
    }
    iVar1 = iVar1 + 1;
    (&DAT_0043375c)[iVar2 * 6] = 0xffffffff;
  } while (iVar1 < 4);
  return;
}


