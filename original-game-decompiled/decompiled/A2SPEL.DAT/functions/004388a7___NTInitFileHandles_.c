
/* ==== __NTInitFileHandles_ @ 004388a7 ==== 
 * signature: undefined8 __watcall __NTInitFileHandles_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004388a7-004388dd
 */

undefined8 * __watcall
__NTInitFileHandles_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  DAT_00483160 = 0;
  DAT_00483164 = 0;
  puVar1 = GetStdHandle(0xfffffff6);
  __NTAddFileHandle_(puVar1,extraout_EDX,param_2);
  puVar1 = GetStdHandle(0xfffffff5);
  __NTAddFileHandle_(puVar1,extraout_EDX_00,param_2);
  puVar1 = GetStdHandle(0xfffffff4);
  puVar1 = __NTAddFileHandle_(puVar1,extraout_EDX_01,param_2);
  return puVar1;
}


