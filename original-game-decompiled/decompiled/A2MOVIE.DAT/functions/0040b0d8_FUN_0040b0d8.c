
/* ==== FUN_0040b0d8 @ 0040b0d8 ==== 
 * signature: int __watcall FUN_0040b0d8(uint param_1)
 * body: 0040b0d8-0040b0df
 */

int __watcall FUN_0040b0d8(uint param_1)

{
  SHORT SVar1;
  uint in_stack_00000004;
  
  if ((in_stack_00000004 & 0x100) == 0) {
    SVar1 = GetAsyncKeyState(0x10);
    if (-1 < SVar1) {
      SVar1 = GetAsyncKeyState(in_stack_00000004);
      return (-1 < SVar1) - 1;
    }
  }
  else {
    SVar1 = GetAsyncKeyState(0x10);
    if (SVar1 < 0) {
      SVar1 = GetAsyncKeyState(in_stack_00000004);
      return (-1 < SVar1) - 1;
    }
  }
  return 0;
}


