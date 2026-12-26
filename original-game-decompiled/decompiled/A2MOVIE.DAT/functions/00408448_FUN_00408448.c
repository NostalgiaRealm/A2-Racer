
/* ==== FUN_00408448 @ 00408448 ==== 
 * signature: undefined4 __watcall FUN_00408448(int param_1)
 * body: 00408448-00408459;0040845b-0040848d
 */

undefined4 __watcall FUN_00408448(int param_1)

{
  int in_stack_00000004;
  
  if (in_stack_00000004 == 0) {
    return DAT_0042ec78;
  }
  if (in_stack_00000004 != 1) {
    if ((char *)(in_stack_00000004 + -2) != (char *)0x0) {
      FUN_00408230((char *)(in_stack_00000004 + -2));
      return 0;
    }
    return DAT_0042ec90;
  }
  return DAT_0042ec88;
}


