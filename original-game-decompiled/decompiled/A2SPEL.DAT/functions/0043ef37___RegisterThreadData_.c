
/* ==== __RegisterThreadData_ @ 0043ef37 ==== 
 * signature: undefined __watcall __RegisterThreadData_(undefined4 param_1, undefined4 * param_2)
 * body: 0043ef37-0043ef75
 */

void __watcall __RegisterThreadData_(undefined4 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 *in_EBX;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined *)*param_1;
    *param_1 = PTR___CBeginThread__00459ecc;
    PTR___CBeginThread__00459ecc = puVar1;
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined *)*param_2;
    *param_2 = PTR___CEndThread__00459ed0;
    PTR___CEndThread__00459ed0 = puVar1;
  }
  if (in_EBX != (undefined4 *)0x0) {
    puVar1 = (undefined *)*in_EBX;
    *in_EBX = PTR_FUN_00459ed4;
    PTR_FUN_00459ed4 = puVar1;
  }
  return;
}


