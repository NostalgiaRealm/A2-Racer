
/* ==== FUN_004321f7 @ 004321f7 ==== 
 * signature: int __watcall FUN_004321f7(int param_1)
 * body: 004321f7-0043222e
 */

int __watcall FUN_004321f7(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int in_EBX;
  
  if (in_EBX != 0) {
    iVar2 = in_EBX * 0x1c;
    while (0 < iVar2) {
      piVar1 = (int *)(DAT_00481024 + -0x14 + iVar2);
      iVar2 = iVar2 + -0x1c;
      in_EBX = in_EBX + -1;
      if (in_ECX == *piVar1) {
        return in_EBX;
      }
    }
  }
  return -1;
}


