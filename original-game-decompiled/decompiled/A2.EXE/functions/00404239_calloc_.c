
/* ==== calloc_ @ 00404239 ==== 
 * signature: undefined __watcall calloc_(undefined4 param_1, undefined4 param_2)
 * body: 00404239-00404250
 */

void __watcall calloc_(int param_1,int param_2)

{
  undefined8 *puVar1;
  
  puVar1 = malloc_((undefined8 *)(param_1 * param_2),param_2,(undefined8 *)(param_1 * param_2));
  if (puVar1 != (undefined8 *)0x0) {
    memset_(puVar1,0);
  }
  return;
}


