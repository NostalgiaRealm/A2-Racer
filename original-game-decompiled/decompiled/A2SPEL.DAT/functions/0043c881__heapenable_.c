
/* ==== _heapenable_ @ 0043c881 ==== 
 * signature: undefined8 __watcall _heapenable_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0043c881-0043c8a1
 */

undefined8 * __watcall
_heapenable_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *extraout_EDX;
  
  (*(code *)PTR_FUN_004598f0)(param_1,param_2);
  DAT_00459ec4 = __return_storage_ptr__;
  (*(code *)PTR_FUN_004598f8)();
  return extraout_EDX;
}


