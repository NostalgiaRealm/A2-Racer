
/* ==== FUN_0040b130 @ 0040b130 ==== 
 * signature: undefined4 __watcall FUN_0040b130(uint param_1, uint param_2)
 * body: 0040b130-0040b144;0040b146-0040b187
 */

undefined4 __watcall FUN_0040b130(uint param_1,uint param_2)

{
  SHORT SVar1;
  int iVar2;
  uint in_stack_00000004;
  uint in_stack_00000008;
  
  if (((int)in_stack_00000008 < 0) || (3 < (int)in_stack_00000008)) {
    param_1 = FUN_00408230((char *)param_1);
  }
  if ((in_stack_00000008 & 2) != 0) {
    iVar2 = FUN_00416080(param_1);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
  if ((in_stack_00000008 & 1) != 0) {
    if ((in_stack_00000004 & 0x100) == 0) {
      SVar1 = GetAsyncKeyState(0x10);
      if (-1 < SVar1) {
        SVar1 = GetAsyncKeyState(in_stack_00000004);
        if (SVar1 < 0) {
          return 0xffffffff;
        }
      }
    }
    else {
      SVar1 = GetAsyncKeyState(0x10);
      if (SVar1 < 0) {
        SVar1 = GetAsyncKeyState(in_stack_00000004);
        if (SVar1 < 0) {
          return 0xffffffff;
        }
      }
    }
  }
  return 0;
}


