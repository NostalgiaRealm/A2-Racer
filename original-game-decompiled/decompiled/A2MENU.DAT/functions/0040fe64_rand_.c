
/* ==== rand_ @ 0040fe64 ==== 
 * signature: undefined8 __watcall rand_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040fe64-0040fe87
 */

undefined8 * __watcall
rand_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  
  puVar1 = (uint *)initrandnext_();
  puVar2 = (undefined8 *)0x0;
  if (puVar1 != (uint *)0x0) {
    uVar3 = *puVar1 * 0x41c64e6d + 0x3039;
    *puVar1 = uVar3;
    puVar2 = (undefined8 *)(uVar3 >> 0x10 & 0x7fff);
  }
  return puVar2;
}


