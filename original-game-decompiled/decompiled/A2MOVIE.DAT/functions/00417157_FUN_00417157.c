
/* ==== FUN_00417157 @ 00417157 ==== 
 * signature: int __watcall FUN_00417157(void)
 * body: 00417157-0041717b
 */

int __watcall FUN_00417157(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_00436168;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x436268);
  return -1;
}


