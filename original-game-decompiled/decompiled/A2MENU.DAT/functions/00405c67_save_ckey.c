
/* ==== save_ckey @ 00405c67 ==== 
 * signature: undefined __watcall save_ckey(void)
 * body: 00405c67-00405c95
 */

void __watcall save_ckey(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    if ((iVar1 < 0) || (iVar3 = iVar1, 3 < iVar1)) {
      iVar3 = 0;
    }
    iVar1 = iVar1 + 1;
    *(undefined4 *)((int)&DAT_00437244 + iVar2) = (&DAT_0043375c)[iVar3 * 6];
    iVar2 = iVar2 + 4;
  } while (iVar1 < 4);
  return;
}


