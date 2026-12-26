
/* ==== FUN_004074d0 @ 004074d0 ==== 
 * signature: undefined4 __watcall FUN_004074d0(void)
 * body: 004074d0-0040750f
 */

undefined4 __watcall FUN_004074d0(void)

{
  if (DAT_0043e9dc == 0) {
    return 0;
  }
  if (((DAT_0042e124 != 1) && (DAT_0042e124 == 2)) && (DAT_0043ea00 != (int *)0x0)) {
    (**(code **)(*DAT_0043ea00 + 8))(DAT_0043ea00);
    DAT_0043ea00 = (int *)0x0;
  }
  DAT_0043e9dc = 0;
  return 1;
}


