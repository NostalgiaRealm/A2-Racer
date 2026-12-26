
/* ==== exit_ @ 004036d4 ==== 
 * signature: undefined __watcall exit_(undefined4 param_1, undefined4 param_2)
 * body: 004036d4-004036eb
 */

void __watcall exit_(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  
  (*(code *)PTR_FUN_00405b1c)(param_2);
  (*(code *)PTR_FUN_00405b20)();
  FUN_004036ec(extraout_EDX,extraout_EDX);
  return;
}


