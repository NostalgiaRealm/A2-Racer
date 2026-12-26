
/* ==== exit_xvga_palette @ 0041b927 ==== 
 * signature: undefined __watcall exit_xvga_palette(undefined4 param_1, undefined4 param_2)
 * body: 0041b927-0041b927
 */

void __watcall exit_xvga_palette(undefined4 param_1,undefined4 param_2)

{
  if (DAT_004764ac != 0) {
    (**(code **)(*DAT_004764a4 + 8))(DAT_004764a4,param_2);
    DAT_004764ac = 0;
  }
  return;
}


