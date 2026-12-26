
/* ==== FUN_00416080 @ 00416080 ==== 
 * signature: undefined4 __watcall FUN_00416080(int param_1)
 * body: 00416080-00416080
 */

undefined4 __watcall FUN_00416080(int param_1)

{
  int *piVar1;
  int in_stack_00000004;
  
  piVar1 = (int *)0x43ef24;
  while (((piVar1[-1] != in_stack_00000004 || (*piVar1 == 0)) &&
         ((piVar1[0x16] != in_stack_00000004 || (piVar1[0x17] == 0))))) {
    piVar1 = piVar1 + 2;
    if (0x43ef63 < (int)piVar1) {
      return 0;
    }
  }
  return 1;
}


