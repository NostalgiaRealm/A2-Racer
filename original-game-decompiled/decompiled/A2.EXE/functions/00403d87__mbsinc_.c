
/* ==== _mbsinc_ @ 00403d87 ==== 
 * signature: undefined8 __watcall _mbsinc_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403d87-00403dcc
 */

undefined8 * __watcall
_mbsinc_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  
  puVar1 = (undefined8 *)((int)__return_storage_ptr__ + 1);
  if ((DAT_00405b30 != 0) && (puVar1 = __return_storage_ptr__, *(byte *)__return_storage_ptr__ != 0)
     ) {
    if (DAT_00405b30 == 0) {
      bVar2 = true;
    }
    else {
      bVar2 = ((&DAT_00405b35)[*(byte *)__return_storage_ptr__] & 1) == 0;
    }
    puVar1 = (undefined8 *)((int)__return_storage_ptr__ + 1);
    if (!bVar2) {
      return (undefined8 *)((int)__return_storage_ptr__ + 2);
    }
  }
  return puVar1;
}


