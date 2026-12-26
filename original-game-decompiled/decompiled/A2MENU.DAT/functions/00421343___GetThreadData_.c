
/* ==== __GetThreadData_ @ 00421343 ==== 
 * signature: undefined8 __watcall __GetThreadData_(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00421343-00421379
 */

undefined8 * __watcall
__GetThreadData_(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  plVar1 = __NTAddThread_((longlong *)0x0,param_1,param_2);
  puVar2 = (undefined8 *)0x0;
  if (plVar1 != (longlong *)0x0) {
    puVar2 = TlsGetValue(DAT_00435f94);
  }
  if (puVar2 == (undefined8 *)0x0) {
    __fatal_runtime_error_(s_Thread_has_no_thread_specific_da_00431e7c,1);
  }
  return puVar2;
}


