
/* ==== __FiniSema4s_ @ 004201a5 ==== 
 * signature: undefined __watcall __FiniSema4s_(undefined4 param_1, undefined4 param_2)
 * body: 004201a5-0042020f
 */

void __watcall __FiniSema4s_(undefined4 param_1,undefined4 param_2)

{
  int extraout_EDX;
  int extraout_EDX_00;
  
  (*(code *)PTR_nullSema4Rtn__004364f8)(param_2);
  (*(code *)PTR_nullSema4Rtn__004364f8)();
  (*(code *)PTR_nullSema4Rtn__004364f8)();
  do {
    (*(code *)PTR_nullSema4Rtn__004364f8)();
  } while (extraout_EDX_00 != extraout_EDX + 0x100);
  (*(code *)PTR_nullSema4Rtn__004364f8)();
  __FiniThreadProcessing_();
  (*(code *)PTR_nullSema4Rtn__004364f8)();
  (*(code *)PTR_nullSema4Rtn__004364f8)();
  __NTThreadFini_();
  return;
}


