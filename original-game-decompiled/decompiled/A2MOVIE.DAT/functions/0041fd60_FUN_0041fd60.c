
/* ==== FUN_0041fd60 @ 0041fd60 ==== 
 * signature: int * __watcall FUN_0041fd60(int param_1)
 * body: 0041fd60-0041fd60
 */

int * __watcall FUN_0041fd60(int param_1)

{
  int *piVar1;
  int in_stack_00000004;
  
  piVar1 = &DAT_0043b148;
  if (DAT_0043b148 != in_stack_00000004) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0043b148 + DAT_0043b1c8 * 3 <= piVar1) break;
    } while (*piVar1 != in_stack_00000004);
  }
  if ((&DAT_0043b148 + DAT_0043b1c8 * 3 <= piVar1) || (*piVar1 != in_stack_00000004)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


