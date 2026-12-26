
/* ==== __set_errno_ @ 00431283 ==== 
 * signature: undefined __watcall __set_errno_(undefined4 param_1, undefined4 param_2)
 * body: 00431283-00431290
 */

void __watcall __set_errno_(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_004598d4)(param_2);
  *(int *)((int)uVar1 + 4) = (int)((ulonglong)uVar1 >> 0x20);
  return;
}


