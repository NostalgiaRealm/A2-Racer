
/* ==== __set_EDOM_ @ 0040bfde ==== 
 * signature: undefined __set_EDOM_(void)
 * body: 0040bfde-0040bfde
 */

undefined4 __set_EDOM_(char *param_1)

{
  if (((*(int *)(DAT_0043eaa8 + 0x18 + (int)param_1 * 0x1c) == 0) || ((int)param_1 < 0)) ||
     (DAT_0043eaa4 < (int)param_1)) {
    FUN_00408230(param_1);
  }
  return *(undefined4 *)(DAT_0043eaa8 + 4 + (int)param_1 * 0x1c);
}


