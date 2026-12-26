
/* ==== FUN_00411df0 @ 00411df0 ==== 
 * signature: undefined4 __watcall FUN_00411df0(int param_1, int param_2)
 * body: 00411df0-00411e6b;00411e6d-00411e81
 */

undefined4 __watcall FUN_00411df0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if (in_stack_00000004 < 1) {
    return 2000;
  }
  DAT_004343f0 = in_stack_00000004;
  DAT_0043ee40 = LocalAlloc(0x40,in_stack_00000004 << 5);
  if (DAT_0043ee40 == (HLOCAL)0x0) {
    return 2000;
  }
  if ((in_stack_00000008 != 2) && ((char *)(in_stack_00000008 + -4) != (char *)0x0)) {
    FUN_00408230((char *)(in_stack_00000008 + -4));
  }
  iVar2 = 0;
  if (0 < DAT_004343f0) {
    iVar1 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)((int)DAT_0043ee40 + iVar1) = 0;
      *(int *)((int)DAT_0043ee40 + iVar1 + 0x18) = in_stack_00000008;
      *(undefined4 *)((int)DAT_0043ee40 + iVar1 + 0x1c) = 0;
      iVar1 = iVar1 + 0x20;
    } while (iVar2 < DAT_004343f0);
  }
  DAT_0043ee48 = 1;
  return 0;
}


