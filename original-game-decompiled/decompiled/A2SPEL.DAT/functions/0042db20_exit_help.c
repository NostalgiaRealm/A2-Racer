
/* ==== exit_help @ 0042db20 ==== 
 * signature: undefined __watcall exit_help(undefined4 param_1, undefined4 param_2)
 * body: 0042db20-0042db40
 */

void __watcall exit_help(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00480d8c != (int *)0x0) {
    (**(code **)(*DAT_00480d8c + 8))(DAT_00480d8c,param_2);
    DAT_00480d8c = (int *)0x0;
  }
  return;
}


