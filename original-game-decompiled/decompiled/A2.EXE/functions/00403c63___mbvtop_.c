
/* ==== __mbvtop_ @ 00403c63 ==== 
 * signature: undefined8 __watcall __mbvtop_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403c63-00403c96
 */

undefined8 * __watcall
__mbvtop_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DAT_0040619c = (char)((uint)__return_storage_ptr__ >> 8);
  if (DAT_0040619c == '\0') {
    DAT_0040619d = '\0';
    DAT_0040619c = (char)__return_storage_ptr__;
  }
  else {
    DAT_0040619e = 0;
    DAT_0040619d = (char)__return_storage_ptr__;
  }
  return (undefined8 *)&DAT_0040619c;
}


