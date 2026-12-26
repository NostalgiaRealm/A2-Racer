
/* ==== FUN_0041b15c @ 0041b15c ==== 
 * signature: undefined __watcall FUN_0041b15c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 0041b15c-0041b15f
 */

void __watcall
FUN_0041b15c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  *(undefined4 *)(param_5 + 0x14) = param_6;
  *(undefined4 *)(param_5 + 0x10) = param_7;
  *(undefined4 *)(param_5 + 0x1c) = in_stack_00000010;
  *(undefined4 *)(param_5 + 0x18) = in_stack_00000014;
  *(undefined4 *)(param_5 + 0x24) = in_stack_00000018;
  *(undefined4 *)(param_5 + 0x20) = in_stack_0000001c;
  return;
}


