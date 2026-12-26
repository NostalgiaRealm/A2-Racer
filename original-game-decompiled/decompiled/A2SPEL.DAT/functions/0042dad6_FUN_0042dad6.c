
/* ==== FUN_0042dad6 @ 0042dad6 ==== 
 * signature: undefined __watcall FUN_0042dad6(undefined4 param_1, undefined1 param_2)
 * body: 0042dad6-0042dae8
 */

void __watcall FUN_0042dad6(int *param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  *puVar1 = param_2;
  param_1[4] = param_1[4] + 1;
  return;
}


