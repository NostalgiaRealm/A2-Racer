
/* ==== __ReturnMemToSystem_ @ 0042177a ==== 
 * signature: undefined8 __watcall __ReturnMemToSystem_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042177a-004217d7
 */

undefined8 * __watcall
__ReturnMemToSystem_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(__return_storage_ptr__ + 1);
  BVar1 = VirtualFree(__return_storage_ptr__,0,0x8000);
  if (BVar1 == 0) {
    puVar2 = (undefined8 *)0xffffffff;
  }
  else {
    if ((__return_storage_ptr__ == DAT_00436388) &&
       (DAT_00436388 = puVar2, puVar2 == (undefined8 *)0x0)) {
      DAT_00436388 = DAT_00436384;
      DAT_0043638c = 0;
    }
    if (__return_storage_ptr__ == DAT_0044295c) {
      DAT_0044295c = (undefined8 *)0x0;
    }
    puVar2 = (undefined8 *)0x0;
  }
  return puVar2;
}


