
/* ==== FUN_00420d60 @ 00420d60 ==== 
 * signature: int __watcall FUN_00420d60(uint param_1, int param_2)
 * body: 00420d60-00420da3
 */

int __watcall FUN_00420d60(uint param_1,int param_2)

{
  int iVar1;
  uint in_stack_00000004;
  int in_stack_00000008;
  
  if (in_stack_00000004 < 0xffffffe1) {
    if (in_stack_00000004 == 0) {
      in_stack_00000004 = 1;
    }
    do {
      if (in_stack_00000004 < 0xffffffe1) {
        iVar1 = FUN_00420db0(param_1);
      }
      else {
        iVar1 = 0;
      }
      if (iVar1 != 0) {
        return iVar1;
      }
      if (in_stack_00000008 == 0) {
        return 0;
      }
      param_1 = FUN_00423ea0(0);
    } while (param_1 != 0);
  }
  return 0;
}


