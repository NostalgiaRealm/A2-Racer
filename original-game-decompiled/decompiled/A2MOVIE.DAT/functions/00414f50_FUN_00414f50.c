
/* ==== FUN_00414f50 @ 00414f50 ==== 
 * signature: int __watcall FUN_00414f50(void)
 * body: 00414f50-00414f6b
 */

int __watcall FUN_00414f50(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004358c8;
  do {
    if (*piVar2 == -1) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4358f0);
  return -1;
}


