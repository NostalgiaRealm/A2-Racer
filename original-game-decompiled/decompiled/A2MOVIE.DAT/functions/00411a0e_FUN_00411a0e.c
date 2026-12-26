
/* ==== FUN_00411a0e @ 00411a0e ==== 
 * signature: int __watcall FUN_00411a0e(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00411a0e-00411a82
 */

int __watcall FUN_00411a0e(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int in_stack_0000000c;
  
  if ((in_stack_0000000c < 0) || ((int)DAT_004343f0 <= in_stack_0000000c)) {
    FUN_00408230(DAT_004343f0);
  }
  if (DAT_0043ee4c == 0) {
    FUN_00408230((char *)0x0);
  }
  pcVar1 = *(char **)(DAT_0043ee40 + 8 + in_stack_0000000c * 0x20);
  if ((int)pcVar1 < 1) {
    FUN_00408230(pcVar1);
  }
  return DAT_0043ee40 + 8 + in_stack_0000000c * 0x20;
}


