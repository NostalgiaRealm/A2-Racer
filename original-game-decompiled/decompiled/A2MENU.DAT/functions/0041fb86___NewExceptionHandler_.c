
/* ==== __NewExceptionHandler_ @ 0041fb86 ==== 
 * signature: undefined __watcall __NewExceptionHandler_(undefined4 param_1, undefined4 param_2)
 * body: 0041fb86-0041fbc3
 */

void __watcall __NewExceptionHandler_(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_FS_OFFSET;
  undefined8 uVar2;
  
  uVar2 = (*(code *)PTR___SingleThread__00435f98)(param_2);
  *(int *)((int)uVar2 + 0x54) = (int)((ulonglong)uVar2 >> 0x20);
  uVar2 = (*(code *)PTR___SingleThread__00435f98)();
  **(undefined4 **)((int)uVar2 + 0x54) = (int)((ulonglong)uVar2 >> 0x20);
  iVar1 = (*(code *)PTR___SingleThread__00435f98)();
  *(code **)(*(int *)(iVar1 + 0x54) + 4) = ___ExceptionFilter;
  uVar2 = (*(code *)PTR___SingleThread__00435f98)();
  *(undefined4 *)(in_FS_OFFSET + (int)((ulonglong)uVar2 >> 0x20)) =
       *(undefined4 *)((int)uVar2 + 0x54);
  return;
}


