
/* ==== FUN_00411b06 @ 00411b06 ==== 
 * signature: int __watcall FUN_00411b06(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00411b06-00411b64
 */

int __watcall FUN_00411b06(undefined4 param_1,undefined4 param_2,int param_3)

{
  int in_stack_0000000c;
  
  if ((in_stack_0000000c < 0) || ((int)DAT_004343f0 <= in_stack_0000000c)) {
    FUN_00408230(DAT_004343f0);
  }
  if (DAT_0043ee4c == 0) {
    FUN_00408230((char *)0x0);
  }
  return in_stack_0000000c * 0x20 + 0x10 + DAT_0043ee40;
}


