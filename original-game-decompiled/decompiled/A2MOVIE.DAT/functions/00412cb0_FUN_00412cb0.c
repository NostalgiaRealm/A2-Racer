
/* ==== FUN_00412cb0 @ 00412cb0 ==== 
 * signature: undefined4 __watcall FUN_00412cb0(int param_1)
 * body: 00412cb0-00412cc4
 */

undefined4 __watcall FUN_00412cb0(int param_1)

{
  int iVar1;
  int in_stack_00000004;
  
  DAT_00434b20 = in_stack_00000004;
  DAT_0043ee54 = LocalAlloc(0x40,in_stack_00000004 * 0xc);
  if (DAT_0043ee54 != (HLOCAL)0x0) {
    if (0 < in_stack_00000004) {
      iVar1 = 0;
      do {
        *(undefined4 *)((int)DAT_0043ee54 + iVar1 + 8) = 0;
        *(undefined4 *)((int)DAT_0043ee54 + iVar1 + 4) = 0;
        *(undefined4 *)((int)DAT_0043ee54 + iVar1) = 0;
        iVar1 = iVar1 + 0xc;
        in_stack_00000004 = in_stack_00000004 + -1;
      } while (in_stack_00000004 != 0);
    }
    return 0;
  }
  return 2000;
}


