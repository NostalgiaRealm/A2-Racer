
/* ==== FUN_0040bd60 @ 0040bd60 ==== 
 * signature: int __watcall FUN_0040bd60(int param_1, int param_2)
 * body: 0040bd60-0040bdc2
 */

int __watcall FUN_0040bd60(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((in_stack_00000004 < 0) || ((int)DAT_0043eaa4 < in_stack_00000004)) {
    FUN_00408230(DAT_0043eaa4);
  }
  if ((in_stack_00000004 != 0) && (0 < in_stack_00000004)) {
    iVar2 = DAT_0043eaa8 + 8 + in_stack_00000004 * 0x1c;
    do {
      piVar1 = (int *)(iVar2 + -0x1c);
      iVar2 = iVar2 + -0x1c;
      in_stack_00000004 = in_stack_00000004 + -1;
      if (*piVar1 == in_stack_00000008) {
        return in_stack_00000004;
      }
    } while (0 < in_stack_00000004);
    return -1;
  }
  return -1;
}


