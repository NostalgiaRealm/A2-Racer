
/* ==== buf_putc_ @ 004144eb ==== 
 * signature: undefined __watcall buf_putc_(undefined4 param_1, undefined1 param_2)
 * body: 004144eb-00414509
 */

void __watcall buf_putc_(undefined4 *param_1,undefined1 param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  
  piVar1 = (int *)*param_1;
  if ((uint)param_1[4] < (uint)piVar1[1]) {
    puVar2 = (undefined1 *)*piVar1;
    *piVar1 = (int)(puVar2 + 1);
    *puVar2 = param_2;
    param_1[4] = param_1[4] + 1;
  }
  return;
}


