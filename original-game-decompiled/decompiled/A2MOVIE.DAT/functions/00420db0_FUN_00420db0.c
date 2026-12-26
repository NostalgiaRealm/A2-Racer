
/* ==== FUN_00420db0 @ 00420db0 ==== 
 * signature: undefined __watcall FUN_00420db0(int param_1)
 * body: 00420db0-00420de7
 */

void __watcall FUN_00420db0(int param_1)

{
  int *piVar1;
  uint dwBytes;
  int in_stack_00000004;
  
  dwBytes = in_stack_00000004 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_0043d3ac) && (piVar1 = FUN_004231a0(DAT_0043d3ac), piVar1 != (int *)0x0)) {
    return;
  }
  HeapAlloc(DAT_00440a64,0,dwBytes);
  return;
}


