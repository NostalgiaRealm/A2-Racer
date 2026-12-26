
/* ==== __set_errno_ @ 004016ff ==== 
 * signature: undefined __watcall __set_errno_(undefined4 param_1, undefined4 param_2)
 * body: 004016ff-0040170c
 */

void __watcall __set_errno_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_004059f0)(param_2);
  *(int *)((int)uVar1 + 4) = (int)((ulonglong)uVar1 >> 0x20);
  return;
}


