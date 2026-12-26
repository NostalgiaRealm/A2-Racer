
/* ==== FUN_0040bdd0 @ 0040bdd0 ==== 
 * signature: int __watcall FUN_0040bdd0(int param_1, int param_2)
 * body: 0040bdd0-0040be3d
 */

int __watcall FUN_0040bdd0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((in_stack_00000004 < 0) || (DAT_0043eaa4 < in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  if ((in_stack_00000004 != DAT_0043eaa4) && (in_stack_00000004 < DAT_0043eaa4)) {
    iVar2 = DAT_0043eaa8 + 8 + in_stack_00000004 * 0x1c;
    do {
      piVar1 = (int *)(iVar2 + 0x1c);
      iVar2 = iVar2 + 0x1c;
      in_stack_00000004 = in_stack_00000004 + 1;
      if (*piVar1 == in_stack_00000008) {
        return in_stack_00000004;
      }
    } while (in_stack_00000004 < DAT_0043eaa4);
    return -1;
  }
  return -1;
}


