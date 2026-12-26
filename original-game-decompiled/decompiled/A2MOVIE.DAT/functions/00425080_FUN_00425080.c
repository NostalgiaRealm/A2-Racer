
/* ==== FUN_00425080 @ 00425080 ==== 
 * signature: undefined4 __watcall FUN_00425080(uint param_1)
 * body: 00425080-004250c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00425080(uint param_1)

{
  uint in_stack_00000004;
  
  if ((in_stack_00000004 < DAT_00440b80) &&
     ((*(byte *)((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + 4 + (in_stack_00000004 & 0x1f) * 8)
      & 1) != 0)) {
    return *(undefined4 *)
            ((&DAT_00440a80)[(int)in_stack_00000004 >> 5] + (in_stack_00000004 & 0x1f) * 8);
  }
  _DAT_0043f514 = 9;
  DAT_0043f518 = 0;
  return 0xffffffff;
}


