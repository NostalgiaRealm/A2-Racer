
/* ==== __NTRemoveFileHandle_ @ 0040310f ==== 
 * signature: undefined __watcall __NTRemoveFileHandle_(undefined4 param_1, undefined4 param_2)
 * body: 0040310f-0040313a
 */

void __watcall __NTRemoveFileHandle_(undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  
  (*(code *)PTR_FUN_00405a24)(param_2);
  if ((0 < extraout_EDX) && (extraout_EDX < DAT_00406034)) {
    *(undefined4 *)(DAT_00406038 + extraout_EDX * 4) = 0;
  }
  (*(code *)PTR_FUN_00405a28)();
  return;
}


