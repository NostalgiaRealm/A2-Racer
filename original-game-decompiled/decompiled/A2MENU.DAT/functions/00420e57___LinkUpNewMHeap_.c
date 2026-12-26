
/* ==== __LinkUpNewMHeap_ @ 00420e57 ==== 
 * signature: undefined8 __watcall __LinkUpNewMHeap_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00420e57-00420eca
 */

undefined8 * __watcall
__LinkUpNewMHeap_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  
  puVar1 = DAT_00436384;
  puVar4 = (undefined8 *)0x0;
  while ((puVar2 = puVar1, puVar2 != (undefined8 *)0x0 && (puVar2 <= __return_storage_ptr__))) {
    puVar4 = puVar2;
    puVar1 = *(undefined8 **)(puVar2 + 1);
  }
  *(undefined8 **)((int)__return_storage_ptr__ + 4) = puVar4;
  *(undefined8 **)(__return_storage_ptr__ + 1) = puVar2;
  puVar1 = __return_storage_ptr__;
  if (puVar4 != (undefined8 *)0x0) {
    *(undefined8 **)(puVar4 + 1) = __return_storage_ptr__;
    puVar1 = DAT_00436384;
  }
  DAT_00436384 = puVar1;
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined8 **)((int)puVar2 + 4) = __return_storage_ptr__;
  }
  puVar1 = __return_storage_ptr__ + 4;
  piVar3 = (int *)((int)__return_storage_ptr__ + 0x2c);
  *(undefined4 *)(__return_storage_ptr__ + 4) = 0;
  *(undefined4 *)(__return_storage_ptr__ + 2) = 0;
  *(undefined4 *)(__return_storage_ptr__ + 3) = 0;
  *(undefined4 *)((int)__return_storage_ptr__ + 0x1c) = 0;
  *(undefined8 **)((int)__return_storage_ptr__ + 0x24) = puVar1;
  *(undefined8 **)(__return_storage_ptr__ + 5) = puVar1;
  *(undefined8 **)((int)__return_storage_ptr__ + 0xc) = puVar1;
  *piVar3 = *(int *)__return_storage_ptr__ + -0x2c;
  *(undefined4 *)((int)piVar3 + *(int *)__return_storage_ptr__ + -0x2c) = 0xffffffff;
  return (undefined8 *)piVar3;
}


