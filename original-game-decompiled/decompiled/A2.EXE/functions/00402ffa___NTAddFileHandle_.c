
/* ==== __NTAddFileHandle_ @ 00402ffa ==== 
 * signature: undefined8 __watcall __NTAddFileHandle_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00402ffa-00403072
 */

undefined8 * __watcall
__NTAddFileHandle_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  (*(code *)PTR_FUN_00405a24)();
  puVar2 = (undefined8 *)0x0;
  iVar1 = 0;
  while( true ) {
    if (DAT_00406034 * 4 <= iVar1) {
      DAT_00406038 = realloc_(DAT_00406038,(DAT_00406034 + 1) * 4);
      DAT_00406038[DAT_00406034] = __return_storage_ptr__;
      DAT_00406034 = DAT_00406034 + 1;
      (*(code *)PTR_FUN_00405a28)();
      return (undefined8 *)(DAT_00406034 + -1);
    }
    if (*(int *)((int)DAT_00406038 + iVar1) == 0) break;
    iVar1 = iVar1 + 4;
    puVar2 = (undefined8 *)((int)puVar2 + 1);
  }
  *(int *)((int)DAT_00406038 + iVar1) = (int)__return_storage_ptr__;
  (*(code *)PTR_FUN_00405a28)();
  return puVar2;
}


