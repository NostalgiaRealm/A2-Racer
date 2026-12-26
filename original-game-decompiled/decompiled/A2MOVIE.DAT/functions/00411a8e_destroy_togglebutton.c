
/* ==== destroy_togglebutton @ 00411a8e ==== 
 * signature: undefined destroy_togglebutton(void)
 * body: 00411a8e-00411ab9
 */

int destroy_togglebutton(undefined4 param_1,undefined4 param_2,int param_3)

{
  if ((param_3 < 0) || ((int)DAT_004343f0 <= param_3)) {
    FUN_00408230(DAT_004343f0);
  }
  if (DAT_0043ee4c == 0) {
    FUN_00408230((char *)0x0);
  }
  param_3 = param_3 * 0x20;
  if (*(int *)(DAT_0043ee40 + 0xc + param_3) < 1) {
    FUN_00408230(*(char **)(DAT_0043ee40 + 8 + param_3));
  }
  return DAT_0043ee40 + 0xc + param_3;
}


