
/* ==== thunk_FUN_0041a7d0 @ 0041a780 ==== 
 * signature: undefined __watcall thunk_FUN_0041a7d0(undefined4 * param_1)
 * body: 0041a780-0041a784
 * thunk to: FUN_0041a7d0
 */

void __watcall thunk_FUN_0041a7d0(undefined4 *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 1) {
    FUN_0041a750(param_1);
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return;
}


