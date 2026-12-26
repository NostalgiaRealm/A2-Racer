
/* ==== FUN_004142be @ 004142be ==== 
 * signature: undefined __watcall FUN_004142be(undefined4 param_1, undefined1 param_2)
 * body: 004142be-004142d0
 */

void __watcall FUN_004142be(int *param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  *puVar1 = param_2;
  param_1[4] = param_1[4] + 1;
  return;
}


