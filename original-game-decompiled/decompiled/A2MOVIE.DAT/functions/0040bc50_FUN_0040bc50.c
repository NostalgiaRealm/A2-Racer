
/* ==== FUN_0040bc50 @ 0040bc50 ==== 
 * signature: int __watcall FUN_0040bc50(int param_1, int param_2)
 * body: 0040bc50-0040bc90
 */

int __watcall FUN_0040bc50(int param_1,int param_2)

{
  int iVar1;
  int in_stack_00000004;
  char *in_stack_00000008;
  
  iVar1 = *(int *)(*(int *)(DAT_0043ee54 + 8 + in_stack_00000004 * 0xc) + 4 +
                  (int)in_stack_00000008 * 8);
  if ((iVar1 < 0) || (DAT_004343f0 < iVar1)) {
    FUN_00408230(in_stack_00000008);
  }
  return iVar1;
}


