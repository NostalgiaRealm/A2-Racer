
/* ==== _mbsnextc_ @ 00403d35 ==== 
 * signature: undefined8 __watcall _mbsnextc_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403d35-00403d86
 */

undefined8 * __watcall
_mbsnextc_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  byte bVar3;
  
  if (DAT_00405b30 == 0) {
    puVar2 = (undefined8 *)(uint)*(byte *)__return_storage_ptr__;
  }
  else {
    bVar1 = *(byte *)__return_storage_ptr__;
    puVar2 = (undefined8 *)(uint)bVar1;
    if (puVar2 != (undefined8 *)0x0) {
      bVar3 = 0;
      if (DAT_00405b30 != 0) {
        bVar3 = (&DAT_00405b35)[bVar1] & 1;
      }
      if ((bVar3 != 0) && (*(char *)((int)__return_storage_ptr__ + 1) != '\0')) {
        return (undefined8 *)(uint)CONCAT11(bVar1,*(char *)((int)__return_storage_ptr__ + 1));
      }
    }
  }
  return puVar2;
}


