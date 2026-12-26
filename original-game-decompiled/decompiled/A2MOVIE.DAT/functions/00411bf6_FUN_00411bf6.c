
/* ==== FUN_00411bf6 @ 00411bf6 ==== 
 * signature: undefined4 __watcall FUN_00411bf6(int param_1)
 * body: 00411bf6-00411bf9
 */

undefined4 __watcall FUN_00411bf6(int param_1)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  
  if (DAT_0043ee50 != 0) {
    FUN_00411bd0();
  }
  DAT_0043ee38 = LocalAlloc(0x40,in_stack_00000004 * 0x18);
  if (DAT_0043ee38 != (HLOCAL)0x0) {
    iVar2 = 0;
    DAT_0043ee3c = in_stack_00000004;
    if (0 < in_stack_00000004) {
      iVar1 = 0;
      do {
        *(undefined4 *)((int)DAT_0043ee38 + iVar1 + 8) = 0;
        *(undefined4 *)((int)DAT_0043ee38 + iVar1 + 0xc) = 0;
        *(undefined4 *)((int)DAT_0043ee38 + iVar1 + 0x10) = 0;
        *(int *)((int)DAT_0043ee38 + iVar1 + 0x14) = iVar2;
        iVar2 = iVar2 + 1;
        *(undefined4 *)((int)DAT_0043ee38 + iVar1 + 4) = 0;
        iVar1 = iVar1 + 0x18;
      } while (iVar2 < DAT_0043ee3c);
    }
    DAT_0043ee50 = 0;
    return 0;
  }
  return 2000;
}


