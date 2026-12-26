
/* ==== _mbptov_ @ 00403c0b ==== 
 * signature: undefined8 __watcall _mbptov_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403c0b-00403c48
 */

undefined8 * __watcall
_mbptov_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = 0;
  if (DAT_00405b30 != 0) {
    bVar1 = (&DAT_00405b35)[*(byte *)__return_storage_ptr__] & 1;
  }
  if (bVar1 != 0) {
    return (undefined8 *)
           (uint)CONCAT11(*(undefined1 *)__return_storage_ptr__,
                          *(undefined1 *)((int)__return_storage_ptr__ + 1));
  }
  return (undefined8 *)(uint)*(byte *)__return_storage_ptr__;
}


