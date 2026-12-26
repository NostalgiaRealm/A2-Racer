
/* ==== __MultipleThread_ @ 00438a2b ==== 
 * signature: undefined8 __watcall __MultipleThread_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00438a2b-00438a4a
 */

undefined8 * __watcall
__MultipleThread_(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  
  puVar1 = TlsGetValue(DAT_004598d0);
  if (puVar1 == (undefined8 *)0x0) {
    puVar1 = __GetThreadData_((undefined8 *)0x0,0,param_2);
  }
  return puVar1;
}


