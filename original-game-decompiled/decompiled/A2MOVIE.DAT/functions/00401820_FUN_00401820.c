
/* ==== FUN_00401820 @ 00401820 ==== 
 * signature: undefined __watcall FUN_00401820(int param_1)
 * body: 00401820-0040184e;00401850-0040186e
 */

void __watcall FUN_00401820(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) == 0) {
    FUN_00408230((char *)(in_ECX + 0x31));
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    do {
      iVar2 = iVar1 + 1;
      *(undefined1 *)(iVar1 + *(int *)(in_ECX + 0x14)) = 0;
      iVar1 = iVar2;
    } while (iVar2 < *(int *)(in_ECX + 8));
  }
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}


