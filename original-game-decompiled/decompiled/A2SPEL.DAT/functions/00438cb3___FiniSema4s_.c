
/* ==== __FiniSema4s_ @ 00438cb3 ==== 
 * signature: undefined __watcall __FiniSema4s_(undefined4 param_1, undefined4 param_2)
 * body: 00438cb3-00438d1d
 */

void __watcall __FiniSema4s_(undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  int extraout_EDX_00;
  
  (*(code *)PTR_FUN_00459d44)(param_2);
  (*(code *)PTR_FUN_00459d44)();
  (*(code *)PTR_FUN_00459d44)();
  do {
    (*(code *)PTR_FUN_00459d44)();
  } while (extraout_EDX_00 != extraout_EDX + 0x100);
  (*(code *)PTR_FUN_00459d44)();
  __FiniThreadProcessing_();
  (*(code *)PTR_FUN_00459d44)();
  (*(code *)PTR_FUN_00459d44)();
  __NTThreadFini_();
  return;
}


