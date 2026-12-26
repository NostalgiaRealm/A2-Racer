
/* ==== FUN_00432260 @ 00432260 ==== 
 * signature: int __watcall FUN_00432260(void)
 * body: 00432260-004322a5
 */

int __watcall FUN_00432260(void)

{
  int *piVar1;
  int iVar2;
  int in_EBX;
  int unaff_ESI;
  
  if (in_EBX == DAT_00481020) {
LAB_0043229b:
    in_EBX = -1;
  }
  else {
    iVar2 = in_EBX * 0x1c;
    do {
      if (DAT_00481020 * 0x1c <= iVar2) goto LAB_0043229b;
      piVar1 = (int *)(DAT_00481024 + 0x24 + iVar2);
      iVar2 = iVar2 + 0x1c;
      in_EBX = in_EBX + 1;
    } while (unaff_ESI != *piVar1);
  }
  return in_EBX;
}


