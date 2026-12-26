
/* ==== __NTRemoveFileHandle_ @ 0043887b ==== 
 * signature: undefined __watcall __NTRemoveFileHandle_(undefined4 param_1, undefined4 param_2)
 * body: 0043887b-004388a6
 */

void __watcall __NTRemoveFileHandle_(undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  
  (*(code *)PTR_FUN_00459908)(param_2);
  if ((0 < extraout_EDX) && (extraout_EDX < DAT_00483160)) {
    *(undefined4 *)(DAT_00483164 + extraout_EDX * 4) = 0;
  }
  (*(code *)PTR_FUN_0045990c)();
  return;
}


