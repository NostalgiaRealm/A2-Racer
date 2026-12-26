
/* ==== FUN_00430db3 @ 00430db3 ==== 
 * signature: undefined8 __watcall FUN_00430db3(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00430db3-00430ddb
 */

undefined8 * __watcall
FUN_00430db3(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(uint)**(byte **)(__return_storage_ptr__ + 1);
  if (puVar1 != (undefined8 *)0x0) {
    *(byte **)(__return_storage_ptr__ + 1) = *(byte **)(__return_storage_ptr__ + 1) + 1;
    return puVar1;
  }
  *(byte *)(__return_storage_ptr__ + 2) = *(byte *)(__return_storage_ptr__ + 2) | 2;
  return (undefined8 *)0xffffffff;
}


