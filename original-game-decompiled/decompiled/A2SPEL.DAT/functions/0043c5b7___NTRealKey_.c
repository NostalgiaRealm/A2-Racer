
/* ==== __NTRealKey_ @ 0043c5b7 ==== 
 * signature: longlong __watcall __NTRealKey_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0043c5b7-0043c5e2
 */

longlong * __watcall __NTRealKey_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if ((((short)*__return_storage_ptr__ == 1) && (*(int *)((int)__return_storage_ptr__ + 4) != 0)) &&
     ((*(ushort *)((int)__return_storage_ptr__ + 10) < 0x10 ||
      (0x12 < *(ushort *)((int)__return_storage_ptr__ + 10))))) {
    return (longlong *)0x1;
  }
  return (longlong *)0x0;
}


