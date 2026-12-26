
/* ==== __FiniSema4s_ @ 00403547 ==== 
 * signature: undefined __watcall __FiniSema4s_(undefined4 param_1, undefined4 param_2)
 * body: 00403547-004035b1
 */

void __watcall __FiniSema4s_(undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  int extraout_EDX_00;
  
  (*(code *)PTR_FUN_00405acc)(param_2);
  (*(code *)PTR_FUN_00405acc)();
  (*(code *)PTR_FUN_00405acc)();
  do {
    (*(code *)PTR_FUN_00405acc)();
  } while (extraout_EDX_00 != extraout_EDX + 0x100);
  (*(code *)PTR_FUN_00405acc)();
  __FiniThreadProcessing_();
  (*(code *)PTR_FUN_00405acc)();
  (*(code *)PTR_FUN_00405acc)();
  __NTThreadFini_();
  return;
}


