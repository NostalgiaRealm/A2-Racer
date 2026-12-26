
/* ==== alloc_mem_images_2 @ 00411677 ==== 
 * signature: undefined4 __watcall alloc_mem_images_2(undefined4 param_1, uint param_2)
 * body: 00411677-004116ba;004116c0-00411713
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004116bb-004116bf
 */

undefined4 __watcall alloc_mem_images_2(int param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  if (0 < param_1) {
    DAT_00435e8c = param_1;
    DAT_00438310 = LocalAlloc(0x40,param_1 << 5);
    if (DAT_00438310 != (byte *)0x0) {
      if ((1 < param_2) && ((param_2 < 3 || (param_2 == 4)))) {
        iVar2 = 0;
        for (iVar3 = 0; iVar3 < DAT_00435e8c; iVar3 = iVar3 + 1) {
          pbVar1 = DAT_00438310 + iVar2;
          pbVar1[0] = 0;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0;
          *(uint *)(DAT_00438310 + iVar2 + 0x18) = param_2;
          pbVar1 = DAT_00438310 + iVar2 + 0x1c;
          pbVar1[0] = 0;
          pbVar1[1] = 0;
          pbVar1[2] = 0;
          pbVar1[3] = 0;
          iVar2 = iVar2 + 0x20;
        }
        DAT_00438318 = 1;
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit(DAT_00438310);
    }
    DAT_00438310 = (byte *)0x0;
  }
  return 2000;
}


