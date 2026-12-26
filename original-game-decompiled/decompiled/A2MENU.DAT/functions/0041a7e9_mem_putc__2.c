
/* ==== mem_putc__2 @ 0041a7e9 ==== 
 * signature: undefined __watcall mem_putc__2(undefined4 param_1, undefined1 param_2)
 * body: 0041a7e9-0041a7fb
 */

void __watcall mem_putc__2(int *param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  *puVar1 = param_2;
  param_1[4] = param_1[4] + 1;
  return;
}


