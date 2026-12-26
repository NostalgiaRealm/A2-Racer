
/* ==== mem_putc_ @ 0041861a ==== 
 * signature: undefined __watcall mem_putc_(undefined4 param_1, undefined1 param_2)
 * body: 0041861a-0041862c
 */

void __watcall mem_putc_(int *param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  *puVar1 = param_2;
  param_1[4] = param_1[4] + 1;
  return;
}


