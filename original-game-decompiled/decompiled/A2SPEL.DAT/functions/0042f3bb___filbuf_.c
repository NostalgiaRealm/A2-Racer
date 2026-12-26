
/* ==== __filbuf_ @ 0042f3bb ==== 
 * signature: undefined8 __watcall __filbuf_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0042f3bb-0042f3e9
 */

undefined8 * __watcall
__filbuf_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined4 *extraout_EDX;
  
  puVar2 = __fill_buffer_(__return_storage_ptr__,__return_storage_ptr__,param_2);
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0xffffffff;
  }
  pbVar1 = (byte *)*extraout_EDX;
  extraout_EDX[1] = extraout_EDX[1] + -1;
  *extraout_EDX = pbVar1 + 1;
  return (undefined8 *)(uint)*pbVar1;
}


