
/* ==== stackavail_ @ 004022d7 ==== 
 * signature: undefined8 __watcall stackavail_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004022d7-00402305
 */

undefined8 * __watcall
stackavail_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  uVar3 = (*(code *)PTR_FUN_004059f0)();
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  if (*(uint *)uVar3 < uVar2) {
    return (undefined8 *)((int)&uStack_4 - uVar2);
  }
  uVar3 = (*(code *)PTR_FUN_004059f0)();
  *(undefined4 *)uVar3 = (int)((ulonglong)uVar3 >> 0x20);
  piVar1 = (int *)(*(code *)PTR_FUN_004059f0)();
  return (undefined8 *)((int)&uStack_4 - *piVar1);
}


