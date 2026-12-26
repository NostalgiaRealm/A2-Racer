
/* ==== FUN_0041fd64 @ 0041fd64 ==== 
 * signature: int * __watcall FUN_0041fd64(undefined4 param_1, int param_2)
 * body: 0041fd64-0041fda4
 */

int * __watcall FUN_0041fd64(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = &DAT_0043b148;
  if (DAT_0043b148 != param_2) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0043b148 + DAT_0043b1c8 * 3 <= piVar1) break;
    } while (*piVar1 != param_2);
  }
  if ((&DAT_0043b148 + DAT_0043b1c8 * 3 <= piVar1) || (*piVar1 != param_2)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


