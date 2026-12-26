
/* ==== FUN_00416f69 @ 00416f69 ==== 
 * signature: undefined4 __watcall FUN_00416f69(int param_1)
 * body: 00416f69-00416fd1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00416f69(int param_1)

{
  int in_stack_00000004;
  
  if ((in_stack_00000004 < 0) || (0x10 < in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  if (*(int *)((char *)(in_stack_00000004 * 0x10) + 0x436168) == 0) {
    FUN_00408230((char *)(in_stack_00000004 * 0x10));
  }
  DAT_00436160 = in_stack_00000004;
  _DAT_0043f0d4 = 1;
  return 0;
}


