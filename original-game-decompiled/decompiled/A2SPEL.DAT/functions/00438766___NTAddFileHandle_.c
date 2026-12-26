
/* ==== __NTAddFileHandle_ @ 00438766 ==== 
 * signature: undefined8 __watcall __NTAddFileHandle_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00438766-004387de
 */

undefined8 * __watcall
__NTAddFileHandle_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  (*(code *)PTR_FUN_00459908)();
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    if (DAT_00483160 * 4 <= iVar1) {
      DAT_00483164 = realloc_(DAT_00483164,(DAT_00483160 + 1) * 4);
      DAT_00483164[DAT_00483160] = __return_storage_ptr__;
      DAT_00483160 = DAT_00483160 + 1;
      (*(code *)PTR_FUN_0045990c)();
      return (undefined8 *)(DAT_00483160 + -1);
    }
    if (*(int *)((int)DAT_00483164 + iVar1) == 0) break;
    iVar1 = iVar1 + 4;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  *(int *)((int)DAT_00483164 + iVar1) = (int)__return_storage_ptr__;
  (*(code *)PTR_FUN_0045990c)();
  return puVar2;
}


