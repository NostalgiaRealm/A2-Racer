
/* ==== FUN_00409c83 @ 00409c83 ==== 
 * signature: undefined __watcall FUN_00409c83(undefined4 param_1)
 * body: 00409c83-00409cfb
 */

void __watcall FUN_00409c83(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(DAT_004770e8 + 0x38) + 4 + (DAT_00457748 / 2) * 8);
  FUN_00409251(uVar1,DAT_00457748 >> 0x1f);
  if (uVar1 != DAT_00458c10) {
    DAT_004731e4 = 0;
  }
  if ((DAT_004731e4 != 2) || (uVar1 != DAT_00458c10)) {
    set_mem_image(0x15c,uVar1,2);
  }
  DAT_00458c10 = uVar1;
  DAT_004731e8 = DAT_0045b26c & 0x3ff;
  return;
}


