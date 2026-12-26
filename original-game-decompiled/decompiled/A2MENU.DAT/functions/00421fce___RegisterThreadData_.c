
/* ==== __RegisterThreadData_ @ 00421fce ==== 
 * signature: undefined __watcall __RegisterThreadData_(undefined4 param_1, undefined4 * param_2)
 * body: 00421fce-0042200c
 */

void __watcall __RegisterThreadData_(undefined4 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 *in_EBX;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined *)*param_1;
    *param_1 = PTR___CBeginThread__004366a0;
    PTR___CBeginThread__004366a0 = puVar1;
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined *)*param_2;
    *param_2 = PTR___CEndThread__004366a4;
    PTR___CEndThread__004366a4 = puVar1;
  }
  if (in_EBX != (undefined4 *)0x0) {
    puVar1 = (undefined *)*in_EBX;
    *in_EBX = PTR___CInitThread__004366a8;
    PTR___CInitThread__004366a8 = puVar1;
  }
  return;
}


