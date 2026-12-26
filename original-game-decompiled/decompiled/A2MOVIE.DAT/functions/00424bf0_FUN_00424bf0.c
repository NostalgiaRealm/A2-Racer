
/* ==== FUN_00424bf0 @ 00424bf0 ==== 
 * signature: byte __watcall FUN_00424bf0(uint param_1)
 * body: 00424bf0-00424c17
 */

byte __watcall FUN_00424bf0(uint param_1)

{
  uint in_stack_00000004;
  
  if (DAT_00440b80 <= in_stack_00000004) {
    return 0;
  }
  return *(byte *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + 4 + (in_stack_00000004 & 0x1f) * 8
                  ) & 0x40;
}


