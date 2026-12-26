
/* ==== __NTGetFakeHandle_ @ 0041fdd0 ==== 
 * signature: undefined8 __watcall __NTGetFakeHandle_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041fdd0-0041fde1
 */

undefined8 * __watcall
__NTGetFakeHandle_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DAT_004364ec = (undefined8 *)((int)DAT_004364ec + 1);
  return DAT_004364ec;
}


