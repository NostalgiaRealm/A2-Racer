
/* ==== __NTRemoveFileHandle_ @ 0041fd6d ==== 
 * signature: undefined __watcall __NTRemoveFileHandle_(undefined4 param_1, undefined4 param_2)
 * body: 0041fd6d-0041fd98
 */

void __watcall __NTRemoveFileHandle_(undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  
  (*(code *)PTR___NullExitRtn__00435fcc)(param_2);
  if ((0 < extraout_EDX) && (extraout_EDX < DAT_00442970)) {
    *(undefined4 *)(DAT_00442974 + extraout_EDX * 4) = 0;
  }
  (*(code *)PTR___NullExitRtn__00435fd0)();
  return;
}


