
/* ==== stackavail_ @ 00436fad ==== 
 * signature: undefined8 __watcall stackavail_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00436fad-00436fdb
 */

undefined8 * __watcall
stackavail_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  uVar3 = (*(code *)PTR_FUN_004598d4)();
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  if (*(uint *)uVar3 < uVar2) {
    return (undefined8 *)((int)&uStack_4 - uVar2);
  }
  uVar3 = (*(code *)PTR_FUN_004598d4)();
  *(undefined4 *)uVar3 = (int)((ulonglong)uVar3 >> 0x20);
  piVar1 = (int *)(*(code *)PTR_FUN_004598d4)();
  return (undefined8 *)((int)&uStack_4 - *piVar1);
}


