
/* ==== __leapyear_ @ 0041eae0 ==== 
 * signature: longlong __watcall __leapyear_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0041eae0-0041eb1a
 */

longlong * __watcall __leapyear_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  if ((((uint)__return_storage_ptr__ & 3) == 0) &&
     (((int)__return_storage_ptr__ % 100 != 0 || ((int)__return_storage_ptr__ % 400 == 0)))) {
    return (longlong *)0x1;
  }
  return (longlong *)0x0;
}


