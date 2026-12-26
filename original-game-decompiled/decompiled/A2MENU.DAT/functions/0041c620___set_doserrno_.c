
/* ==== __set_doserrno_ @ 0041c620 ==== 
 * signature: undefined __watcall __set_doserrno_(undefined4 param_1, undefined4 param_2)
 * body: 0041c620-0041c62d
 */

void __watcall __set_doserrno_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)PTR___SingleThread__00435f98)(param_2);
  *(int *)((int)uVar1 + 8) = (int)((ulonglong)uVar1 >> 0x20);
  return;
}


