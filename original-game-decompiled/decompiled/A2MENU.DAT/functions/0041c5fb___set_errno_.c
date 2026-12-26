
/* ==== __set_errno_ @ 0041c5fb ==== 
 * signature: undefined __watcall __set_errno_(undefined4 param_1, undefined4 param_2)
 * body: 0041c5fb-0041c608
 */

void __watcall __set_errno_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)PTR___SingleThread__00435f98)(param_2);
  *(int *)((int)uVar1 + 4) = (int)((ulonglong)uVar1 >> 0x20);
  return;
}


