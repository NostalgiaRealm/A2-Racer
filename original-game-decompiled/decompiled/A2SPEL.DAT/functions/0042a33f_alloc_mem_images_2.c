
/* ==== alloc_mem_images_2 @ 0042a33f ==== 
 * signature: undefined4 __watcall alloc_mem_images_2(undefined4 param_1, uint param_2)
 * body: 0042a33f-0042a382;0042a388-0042a3db
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042a383-0042a387
 */

undefined4 __watcall alloc_mem_images_2(int param_1,uint param_2)

{
  int iVar1;
  byte *extraout_ECX;
  undefined4 extraout_EDX;
  int iVar2;
  uint in_EBX;
  
  if (0 < param_1) {
    DAT_0045978c = param_1;
    DAT_004770f0 = LocalAlloc(0x40,param_1 << 5);
    if (DAT_004770f0 != (longlong *)0x0) {
      if ((1 < param_2) && ((param_2 < 3 || (param_2 == 4)))) {
        iVar1 = 0;
        for (iVar2 = 0; iVar2 < DAT_0045978c; iVar2 = iVar2 + 1) {
          *(undefined4 *)((int)DAT_004770f0 + iVar1) = 0;
          *(uint *)((int)DAT_004770f0 + iVar1 + 0x18) = param_2;
          *(undefined4 *)((int)DAT_004770f0 + iVar1 + 0x1c) = 0;
          iVar1 = iVar1 + 0x20;
        }
        DAT_004770f8 = 1;
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_004770f0,extraout_EDX,in_EBX,extraout_ECX);
    }
    DAT_004770f0 = (longlong *)0x0;
  }
  return 2000;
}


