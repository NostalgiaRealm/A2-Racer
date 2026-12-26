
/* ==== FUN_00414f6c @ 00414f6c ==== 
 * signature: undefined __watcall FUN_00414f6c(void)
 * body: 00414f6c-00414f81
 */

void __watcall FUN_00414f6c(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004358c8;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  return;
}


