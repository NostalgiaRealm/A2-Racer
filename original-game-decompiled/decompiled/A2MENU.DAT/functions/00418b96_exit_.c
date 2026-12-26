
/* ==== exit_ @ 00418b96 ==== 
 * signature: undefined __watcall exit_(undefined4 param_1, undefined4 param_2)
 * body: 00418b96-00418bad
 */

void __watcall exit_(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  
  (*(code *)PTR__null_exit_rtn__00435f7c)(param_2);
  (*(code *)PTR__null_exit_rtn__00435f80)();
  _exit_(extraout_EDX,extraout_EDX);
  return;
}


