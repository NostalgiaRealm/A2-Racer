
/* ==== FUN_00407850 @ 00407850 ==== 
 * signature: undefined __watcall FUN_00407850(LONG * param_1, LONG * param_2, int * param_3)
 * body: 00407850-004078c6
 */

void __watcall FUN_00407850(LONG *param_1,LONG *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  LONG *in_stack_00000004;
  LONG *in_stack_00000008;
  int *in_stack_0000000c;
  tagPOINT local_8;
  
  if (DAT_0043e9dc == 0) {
    FUN_00408230((char *)0x0);
  }
  GetCursorPos(&local_8);
  *in_stack_00000004 = local_8.x;
  *in_stack_00000008 = local_8.y;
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


