
/* ==== _heapenable_ @ 00421745 ==== 
 * signature: undefined8 __watcall _heapenable_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00421745-00421765
 */

undefined8 * __watcall
_heapenable_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *extraout_EDX;
  
  (*(code *)PTR___NullExitRtn__00435fb4)(param_1,param_2);
  DAT_00436698 = __return_storage_ptr__;
  (*(code *)PTR___NullExitRtn__00435fbc)();
  return extraout_EDX;
}


