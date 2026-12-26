
/* ==== open_ @ 0041c62e ==== 
 * signature: undefined8 __watcall open_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, LPCSTR param_3, undefined4 param_4, uint param_5)
 * body: 0041c62e-0041c651
 */

undefined8 * __watcall
open_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,LPCSTR param_3,
     undefined4 param_4,uint param_5)

{
  undefined8 *puVar1;
  undefined8 *in_stack_0000000c;
  
  puVar1 = sopen_(in_stack_0000000c,param_5,param_4,param_3,param_4,param_5,0);
  return puVar1;
}


