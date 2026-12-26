
/* ==== FUN_00424f30 @ 00424f30 ==== 
 * signature: undefined4 __watcall FUN_00424f30(uint param_1, HANDLE param_2)
 * body: 00424f30-00424fd2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00424f30(uint param_1,HANDLE param_2)

{
  int iVar1;
  uint in_stack_00000004;
  HANDLE in_stack_00000008;
  
  if (in_stack_00000004 < DAT_00440b80) {
    iVar1 = (in_stack_00000004 & 0x1f) * 8;
    if (*(int *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + iVar1) == -1) {
      if (DAT_0043b104 == 1) {
        if (in_stack_00000004 == 0) {
          SetStdHandle(0xfffffff6,in_stack_00000008);
        }
        else {
          if (in_stack_00000004 == 1) {
            SetStdHandle(0xfffffff5,in_stack_00000008);
            *(HANDLE *)(DAT_00440a80 + 8) = in_stack_00000008;
            return 0;
          }
          if (in_stack_00000004 == 2) {
            SetStdHandle(0xfffffff4,in_stack_00000008);
            *(HANDLE *)(DAT_00440a80 + 0x10) = in_stack_00000008;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + iVar1) = in_stack_00000008;
      return 0;
    }
  }
  _DAT_0043f514 = 9;
  DAT_0043f518 = 0;
  return 0xffffffff;
}


