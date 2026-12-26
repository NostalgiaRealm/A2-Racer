
/* ==== FUN_00425d50 @ 00425d50 ==== 
 * signature: undefined * __watcall FUN_00425d50(int param_1)
 * body: 00425d50-00425d96
 */

undefined * __watcall FUN_00425d50(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_stack_00000004;
  
  puVar2 = &DAT_0043b148;
  if (DAT_0043b14c != in_stack_00000004) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_0043b148 + DAT_0043b1c8 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != in_stack_00000004);
  }
  if ((&DAT_0043b148 + DAT_0043b1c8 * 3 <= puVar2) || (puVar2[1] != in_stack_00000004)) {
    puVar2 = (undefined4 *)0x0;
  }
  return (undefined *)puVar2;
}


