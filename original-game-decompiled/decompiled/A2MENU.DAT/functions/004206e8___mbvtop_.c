
/* ==== __mbvtop_ @ 004206e8 ==== 
 * signature: undefined8 __watcall __mbvtop_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004206e8-0042071b
 */

undefined8 * __watcall
__mbvtop_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DAT_00442ad8 = (char)((uint)__return_storage_ptr__ >> 8);
  if (DAT_00442ad8 == '\0') {
    DAT_00442ad9 = '\0';
    DAT_00442ad8 = (char)__return_storage_ptr__;
  }
  else {
    DAT_00442ada = 0;
    DAT_00442ad9 = (char)__return_storage_ptr__;
  }
  return (undefined8 *)&DAT_00442ad8;
}


