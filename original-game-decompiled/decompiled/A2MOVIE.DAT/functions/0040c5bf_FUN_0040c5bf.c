
/* ==== FUN_0040c5bf @ 0040c5bf ==== 
 * signature: undefined __watcall FUN_0040c5bf(void)
 * body: 0040c5bf-0040c5d6
 */

void __watcall FUN_0040c5bf(void)

{
  int iVar1;
  
  if (DAT_00431ab4 != 0xffffffff) {
    iVar1 = FUN_0040b0e0(DAT_00431ab4);
    while ((iVar1 != 0 && (iVar1 = FUN_00401a40(), iVar1 == 0))) {
      iVar1 = FUN_0040b0e0(DAT_00431ab4);
    }
  }
  return;
}


