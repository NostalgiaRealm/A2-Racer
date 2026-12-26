
/* ==== __MultipleThread_ @ 004032bf ==== 
 * signature: undefined8 __watcall __MultipleThread_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004032bf-004032de
 */

undefined8 * __watcall
__MultipleThread_(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  
  puVar1 = TlsGetValue(DAT_004059ec);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = __GetThreadData_((undefined8 *)0x0,0,param_2);
  }
  return puVar1;
}


