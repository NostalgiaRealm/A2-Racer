
/* ==== FUN_00424fe0 @ 00424fe0 ==== 
 * signature: undefined4 __watcall FUN_00424fe0(uint param_1)
 * body: 00424fe0-00425073
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00424fe0(uint param_1)

{
  int iVar1;
  uint in_stack_00000004;
  DWORD nStdHandle;
  
  if (in_stack_00000004 < DAT_00440b80) {
    iVar1 = (in_stack_00000004 & 0x1f) * 8;
    if (((*(byte *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + 4 + iVar1) & 1) != 0) &&
       (*(int *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + iVar1) != -1)) {
      if (DAT_0043b104 == 1) {
        if (in_stack_00000004 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (in_stack_00000004 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (in_stack_00000004 != 2) goto LAB_0042504a;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_0042504a:
      *(undefined4 *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + iVar1) = 0xffffffff;
      return 0;
    }
  }
  _DAT_0043f514 = 9;
  DAT_0043f518 = 0;
  return 0xffffffff;
}


