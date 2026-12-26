
/* ==== exit_xvga_palette @ 00418cc7 ==== 
 * signature: undefined __watcall exit_xvga_palette(undefined4 param_1, undefined4 param_2)
 * body: 00418cc7-00418cc7
 */

void __watcall exit_xvga_palette(undefined4 param_1,undefined4 param_2)

{
  if (DAT_004426e4 != 0) {
    (**(code **)(*DAT_004426dc + 8))(DAT_004426dc,param_2);
    DAT_004426e4 = 0;
  }
  return;
}


