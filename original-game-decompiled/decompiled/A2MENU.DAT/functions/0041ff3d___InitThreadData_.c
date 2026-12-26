
/* ==== __InitThreadData_ @ 0041ff3d ==== 
 * signature: undefined8 __watcall __InitThreadData_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041ff3d-0041ff7b
 */

undefined8 * __watcall
__InitThreadData_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DWORD DVar1;
  
  if (__return_storage_ptr__ == (undefined8 *)0x0) {
    __return_storage_ptr__ = (undefined8 *)calloc_(1,DAT_0043660c);
    if (__return_storage_ptr__ != (undefined8 *)0x0) {
      *(undefined1 *)((int)__return_storage_ptr__ + 0x52) = 1;
    }
  }
  if (__return_storage_ptr__ != (undefined8 *)0x0) {
    *(undefined4 *)((int)__return_storage_ptr__ + 0xc) = 1;
    DVar1 = GetCurrentThreadId();
    *(DWORD *)((int)__return_storage_ptr__ + 0xda) = DVar1;
  }
  return __return_storage_ptr__;
}


