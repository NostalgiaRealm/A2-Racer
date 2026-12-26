
/* ==== FUN_00412200 @ 00412200 ==== 
 * signature: undefined4 __watcall FUN_00412200(int param_1, undefined4 * param_2)
 * body: 00412200-00412264
 */

undefined4 __watcall FUN_00412200(int param_1,undefined4 *param_2)

{
  int iVar1;
  int in_stack_00000004;
  int *in_stack_00000008;
  
  if ((in_stack_00000004 < 0) || (DAT_004343f0 <= in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  if (DAT_0043ee40[in_stack_00000004 * 8 + 6] == 2) {
    iVar1 = FUN_00408db0(DAT_0043ee40);
    DAT_0043ee40[in_stack_00000004 * 8] = iVar1;
    return 0;
  }
  *in_stack_00000008 = DAT_0043ee40[in_stack_00000004 * 8 + 2];
  return 0;
}


