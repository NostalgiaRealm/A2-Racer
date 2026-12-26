
/* ==== FUN_00411cf2 @ 00411cf2 ==== 
 * signature: int __watcall FUN_00411cf2(int param_1)
 * body: 00411cf2-00411d2d;00411d2f-00411d5d
 */

int __watcall FUN_00411cf2(int param_1)

{
  int iVar1;
  int in_stack_00000004;
  
  if ((in_stack_00000004 < 0) || (DAT_0043ee3c <= in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  iVar1 = *(int *)(DAT_0043ee38 + 0x10 + in_stack_00000004 * 0x18);
  if ((iVar1 < 0) || (DAT_004343f0 <= iVar1)) {
    FUN_00408230((char *)(in_stack_00000004 * 3));
  }
  return iVar1;
}


