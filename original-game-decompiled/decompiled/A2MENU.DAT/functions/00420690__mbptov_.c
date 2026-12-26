
/* ==== _mbptov_ @ 00420690 ==== 
 * signature: undefined8 __watcall _mbptov_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00420690-004206cd
 */

undefined8 * __watcall
_mbptov_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = 0;
  if (DAT_00436504 != 0) {
    bVar1 = (&DAT_00436509)[*(byte *)__return_storage_ptr__] & 1;
  }
  if (bVar1 != 0) {
    return (undefined8 *)
           (uint)CONCAT11(*(undefined1 *)__return_storage_ptr__,
                          *(undefined1 *)((int)__return_storage_ptr__ + 1));
  }
  return (undefined8 *)(uint)*(byte *)__return_storage_ptr__;
}


