
/* ==== FUN_00401780 @ 00401780 ==== 
 * signature: undefined __watcall FUN_00401780(int param_1)
 * body: 00401780-0040181a
 */

void __watcall FUN_00401780(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  do {
    if ((iVar2 < 0) || (*(int *)(in_ECX + 8) <= iVar2)) {
      FUN_00408230((char *)(in_ECX + 0x31));
    }
    if ((*(char *)(*(uint *)(in_ECX + 0x14) + iVar2) == '\x01') &&
       (iVar1 = FUN_0040b0e0(*(uint *)(in_ECX + 0x14)), iVar1 != 0)) {
      iVar1 = FUN_0040b0e0(*(uint *)(in_ECX + 4));
      while (iVar1 != 0) {
        iVar1 = FUN_0040b0e0(*(uint *)(*(int *)(in_ECX + 4) + 4 + iVar2 * 8));
      }
      iVar1 = *(int *)(*(int *)(in_ECX + 4) + iVar2 * 8);
      if (iVar1 == 1) {
        *(undefined4 *)(in_ECX + 0x57a) = 0;
        return;
      }
      if (iVar1 == 2) {
        return;
      }
    }
    iVar2 = iVar2 + 1;
    if (0x13 < iVar2) {
      return;
    }
  } while( true );
}


