
/* ==== FUN_00417830 @ 00417830 ==== 
 * signature: int __watcall FUN_00417830(void)
 * body: 00417830-00417875
 */

int __watcall FUN_00417830(void)

{
  int *piVar1;
  int iVar2;
  int in_EBX;
  int unaff_ESI;
  
  if (in_EBX == DAT_004423e8) {
LAB_0041786b:
    in_EBX = -1;
  }
  else {
    iVar2 = in_EBX * 0x1c;
    do {
      if (DAT_004423e8 * 0x1c <= iVar2) goto LAB_0041786b;
      piVar1 = (int *)(DAT_004423ec + 0x24 + iVar2);
      iVar2 = iVar2 + 0x1c;
      in_EBX = in_EBX + 1;
    } while (unaff_ESI != *piVar1);
  }
  return in_EBX;
}


