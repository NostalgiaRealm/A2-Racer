
/* ==== __NewExceptionHandler_ @ 00438694 ==== 
 * signature: undefined __watcall __NewExceptionHandler_(undefined4 param_1, undefined4 param_2)
 * body: 00438694-004386d1
 */

void __watcall __NewExceptionHandler_(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_FS_OFFSET;
  undefined8 uVar2;
  
  uVar2 = (*(code *)PTR_FUN_004598d4)(param_2);
  *(int *)((int)uVar2 + 0x54) = (int)((ulonglong)uVar2 >> 0x20);
  uVar2 = (*(code *)PTR_FUN_004598d4)();
  **(undefined4 **)((int)uVar2 + 0x54) = (int)((ulonglong)uVar2 >> 0x20);
  iVar1 = (*(code *)PTR_FUN_004598d4)();
  *(undefined1 **)(*(int *)(iVar1 + 0x54) + 4) = &LAB_004382e0_1;
  uVar2 = (*(code *)PTR_FUN_004598d4)();
  *(undefined4 *)(in_FS_OFFSET + (int)((ulonglong)uVar2 >> 0x20)) =
       *(undefined4 *)((int)uVar2 + 0x54);
  return;
}


