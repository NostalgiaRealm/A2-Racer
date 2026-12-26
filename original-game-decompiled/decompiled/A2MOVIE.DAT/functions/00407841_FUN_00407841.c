
/* ==== FUN_00407841 @ 00407841 ==== 
 * signature: undefined __watcall FUN_00407841(LONG * param_1, LONG * param_2, int * param_3)
 * body: 00407841-0040784f
 */

void __watcall FUN_00407841(LONG *param_1,LONG *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  LONG *in_stack_00000004;
  LONG *in_stack_00000008;
  int *in_stack_0000000c;
  tagPOINT tStack_8;
  
  if (DAT_0043e9dc == 0) {
    FUN_00408230((char *)0x0);
  }
  GetCursorPos(&tStack_8);
  *in_stack_00000004 = tStack_8.x;
  *in_stack_00000008 = tStack_8.y;
  *in_stack_0000000c = 0;
  uVar1 = FUN_0040b0e0((uint)in_stack_00000008);
  if (uVar1 != 0) {
    *in_stack_0000000c = 1;
  }
  iVar2 = FUN_0040b0e0(uVar1);
  if (iVar2 != 0) {
    *in_stack_0000000c = *in_stack_0000000c + 2;
  }
  return;
}


