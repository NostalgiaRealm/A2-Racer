
/* ==== __set_doserrno_ @ 004312a8 ==== 
 * signature: undefined __watcall __set_doserrno_(undefined4 param_1, undefined4 param_2)
 * body: 004312a8-004312b5
 */

void __watcall __set_doserrno_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_004598d4)(param_2);
  *(int *)((int)uVar1 + 8) = (int)((ulonglong)uVar1 >> 0x20);
  return;
}


