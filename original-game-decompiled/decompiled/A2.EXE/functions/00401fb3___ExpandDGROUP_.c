
/* ==== __ExpandDGROUP_ @ 00401fb3 ==== 
 * signature: undefined8 __watcall __ExpandDGROUP_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00401fb3-00401fc3
 */

undefined8 * __watcall
__ExpandDGROUP_(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *__return_storage_ptr___00;
  
  _nheapshrink_(__return_storage_ptr__,__return_storage_ptr__,param_2);
  puVar1 = __CreateNewNHeap_(__return_storage_ptr___00,__return_storage_ptr___00,param_2);
  return puVar1;
}


