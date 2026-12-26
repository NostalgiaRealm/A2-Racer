
/* ==== __mbvtop_ @ 00432da6 ==== 
 * signature: undefined8 __watcall __mbvtop_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00432da6-00432dd9
 */

undefined8 * __watcall
__mbvtop_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DAT_00481058 = (char)((uint)__return_storage_ptr__ >> 8);
  if (DAT_00481058 == '\0') {
    DAT_00481059 = '\0';
    DAT_00481058 = (char)__return_storage_ptr__;
  }
  else {
    DAT_0048105a = 0;
    DAT_00481059 = (char)__return_storage_ptr__;
  }
  return (undefined8 *)&DAT_00481058;
}


