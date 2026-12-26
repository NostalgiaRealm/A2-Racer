
/* ==== malloc_ @ 0040beef ==== 
 * signature: undefined malloc_(void)
 * body: 0040beef-0040beef
 */

undefined4 malloc_(char *param_1)

{
  if (((*(int *)(DAT_0043eaa8 + 0x18 + (int)param_1 * 0x1c) == 0) || ((int)param_1 < 0)) ||
     (DAT_0043eaa4 < (int)param_1)) {
    FUN_00408230(param_1);
  }
  return *(undefined4 *)(DAT_0043eaa8 + 0x10 + (int)param_1 * 0x1c);
}


