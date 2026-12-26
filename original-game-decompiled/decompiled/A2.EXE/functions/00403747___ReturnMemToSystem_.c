
/* ==== __ReturnMemToSystem_ @ 00403747 ==== 
 * signature: undefined8 __watcall __ReturnMemToSystem_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403747-004037a4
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
    if ((__return_storage_ptr__ == DAT_004059dc) &&
       (DAT_004059dc = puVar2, puVar2 == (undefined8 *)0x0)) {
      DAT_004059dc = DAT_004059d8;
      DAT_004059e0 = 0;
    }
    if (__return_storage_ptr__ == DAT_0040602c) {
      DAT_0040602c = (undefined8 *)0x0;
    }
    puVar2 = (undefined8 *)0x0;
  }
  return puVar2;
}


