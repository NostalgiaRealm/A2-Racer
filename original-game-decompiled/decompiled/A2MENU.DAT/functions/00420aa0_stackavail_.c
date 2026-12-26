
/* ==== stackavail_ @ 00420aa0 ==== 
 * signature: undefined8 __watcall stackavail_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00420aa0-00420ace
 */

undefined8 * __watcall
stackavail_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  uVar3 = (*(code *)PTR___SingleThread__00435f98)();
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  if (*(uint *)uVar3 < uVar2) {
    return (undefined8 *)((int)&uStack_4 - uVar2);
  }
  uVar3 = (*(code *)PTR___SingleThread__00435f98)();
  *(undefined4 *)uVar3 = (int)((ulonglong)uVar3 >> 0x20);
  piVar1 = (int *)(*(code *)PTR___SingleThread__00435f98)();
  return (undefined8 *)((int)&uStack_4 - *piVar1);
}


