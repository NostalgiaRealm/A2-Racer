
/* ==== FUN_00411d5e @ 00411d5e ==== 
 * signature: undefined4 __watcall FUN_00411d5e(int param_1)
 * body: 00411d5e-00411de0
 */

undefined4 __watcall FUN_00411d5e(int param_1)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  
  if (in_stack_00000004 < 1) {
    return 2000;
  }
  DAT_004343f0 = in_stack_00000004;
  DAT_0043ee40 = LocalAlloc(0x40,in_stack_00000004 << 5);
  if (DAT_0043ee40 != (HLOCAL)0x0) {
    iVar2 = 0;
    if (0 < DAT_004343f0) {
      iVar1 = 0;
      do {
        *(undefined4 *)((int)DAT_0043ee40 + iVar1) = 0;
        iVar2 = iVar2 + 1;
        *(undefined4 *)((int)DAT_0043ee40 + iVar1 + 0x18) = 4;
        *(undefined4 *)((int)DAT_0043ee40 + iVar1 + 0x1c) = 0;
        iVar1 = iVar1 + 0x20;
      } while (iVar2 < DAT_004343f0);
    }
    DAT_0043ee48 = 1;
    return 0;
  }
  return 2000;
}


