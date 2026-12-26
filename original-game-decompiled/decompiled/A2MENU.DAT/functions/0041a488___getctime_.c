
/* ==== __getctime_ @ 0041a488 ==== 
 * signature: undefined8 __watcall __getctime_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041a488-0041a4ec
 */

undefined8 * __watcall
__getctime_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  _SYSTEMTIME local_1c;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  uStack_c = param_1;
  uStack_4 = param_2;
  GetLocalTime(&local_1c);
  *(uint *)((int)__return_storage_ptr__ + 0x14) = local_1c.wYear - 0x76c;
  *(uint *)(__return_storage_ptr__ + 2) = local_1c.wMonth - 1;
  *(uint *)((int)__return_storage_ptr__ + 0xc) = (uint)local_1c.wDay;
  *(uint *)(__return_storage_ptr__ + 1) = (uint)local_1c.wHour;
  *(uint *)((int)__return_storage_ptr__ + 4) = (uint)local_1c.wMinute;
  *(undefined4 *)(__return_storage_ptr__ + 4) = 0xffffffff;
  *(uint *)__return_storage_ptr__ = (uint)local_1c.wSecond;
  return (undefined8 *)(uint)local_1c.wMilliseconds;
}


