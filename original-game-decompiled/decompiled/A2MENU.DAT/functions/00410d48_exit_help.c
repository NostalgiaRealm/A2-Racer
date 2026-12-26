
/* ==== exit_help @ 00410d48 ==== 
 * signature: undefined __watcall exit_help(undefined4 param_1, undefined4 param_2)
 * body: 00410d48-00410d68
 */

void __watcall exit_help(undefined4 param_1,undefined4 param_2)

{
  if (DAT_0043830c != (int *)0x0) {
    (**(code **)(*DAT_0043830c + 8))(DAT_0043830c,param_2);
    DAT_0043830c = (int *)0x0;
  }
  return;
}


