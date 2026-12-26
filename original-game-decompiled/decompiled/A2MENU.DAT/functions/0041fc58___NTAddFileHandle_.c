
/* ==== __NTAddFileHandle_ @ 0041fc58 ==== 
 * signature: undefined8 __watcall __NTAddFileHandle_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041fc58-0041fcd0
 */

undefined8 * __watcall
__NTAddFileHandle_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  (*(code *)PTR___NullExitRtn__00435fcc)();
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    if (DAT_00442970 * 4 <= iVar1) {
      DAT_00442974 = realloc_(DAT_00442974,(DAT_00442970 + 1) * 4);
      DAT_00442974[DAT_00442970] = __return_storage_ptr__;
      DAT_00442970 = DAT_00442970 + 1;
      (*(code *)PTR___NullExitRtn__00435fd0)();
      return (undefined8 *)(DAT_00442970 + -1);
    }
    if (*(int *)((int)DAT_00442974 + iVar1) == 0) break;
    iVar1 = iVar1 + 4;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  *(int *)((int)DAT_00442974 + iVar1) = (int)__return_storage_ptr__;
  (*(code *)PTR___NullExitRtn__00435fd0)();
  return puVar2;
}


