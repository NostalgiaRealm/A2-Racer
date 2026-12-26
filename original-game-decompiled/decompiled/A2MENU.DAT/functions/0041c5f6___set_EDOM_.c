
/* ==== __set_EDOM_ @ 0041c5f6 ==== 
 * signature: undefined __watcall __set_EDOM_(undefined4 param_1, undefined4 param_2)
 * body: 0041c5f6-0041c5fa
 */

void __watcall __set_EDOM_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)PTR___SingleThread__00435f98)(param_2);
  *(int *)((int)uVar1 + 4) = (int)((ulonglong)uVar1 >> 0x20);
  return;
}


