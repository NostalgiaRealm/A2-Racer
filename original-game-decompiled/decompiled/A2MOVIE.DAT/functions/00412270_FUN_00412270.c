
/* ==== FUN_00412270 @ 00412270 ==== 
 * signature: undefined4 __watcall FUN_00412270(int param_1)
 * body: 00412270-004122bb
 */

undefined4 __watcall FUN_00412270(int param_1)

{
  int *piVar1;
  int in_stack_00000004;
  
  if ((in_stack_00000004 < 0) || (DAT_004343f0 <= in_stack_00000004)) {
    FUN_00408230((char *)param_1);
  }
  piVar1 = (int *)(DAT_0043ee40 + in_stack_00000004 * 0x20);
  if (piVar1[6] == 2) {
    initrandnext_(piVar1,piVar1[1]);
  }
  return 0;
}


