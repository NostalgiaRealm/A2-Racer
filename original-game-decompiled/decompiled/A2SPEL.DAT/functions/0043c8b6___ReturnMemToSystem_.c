
/* ==== __ReturnMemToSystem_ @ 0043c8b6 ==== 
 * signature: undefined8 __watcall __ReturnMemToSystem_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0043c8b6-0043c913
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
    if ((__return_storage_ptr__ == DAT_00459b98) &&
       (DAT_00459b98 = puVar2, puVar2 == (undefined8 *)0x0)) {
      DAT_00459b98 = DAT_00459b94;
      DAT_00459b9c = 0;
    }
    if (__return_storage_ptr__ == DAT_00481000) {
      DAT_00481000 = (undefined8 *)0x0;
    }
    puVar2 = (undefined8 *)0x0;
  }
  return puVar2;
}


