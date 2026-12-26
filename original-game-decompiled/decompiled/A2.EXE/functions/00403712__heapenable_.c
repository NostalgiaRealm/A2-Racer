
/* ==== _heapenable_ @ 00403712 ==== 
 * signature: undefined8 __watcall _heapenable_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00403712-00403732
 */

undefined8 * __watcall
_heapenable_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *extraout_EDX;
  
  (*(code *)PTR_FUN_00405a0c)(param_1,param_2);
  DAT_00405b28 = __return_storage_ptr__;
  (*(code *)PTR_FUN_00405a14)();
  return extraout_EDX;
}


