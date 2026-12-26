
/* ==== FUN_0040173e @ 0040173e ==== 
 * signature: undefined8 __watcall FUN_0040173e(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040173e-0040174f
 */

undefined8 * __watcall
FUN_0040173e(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  
  plVar1 = access_(__return_storage_ptr__,0,param_2);
  return (undefined8 *)(uint)(plVar1 == (longlong *)0x0);
}


