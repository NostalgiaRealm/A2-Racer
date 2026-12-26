
/* ==== FUN_0042e6f4 @ 0042e6f4 ==== 
 * signature: undefined __watcall FUN_0042e6f4(undefined4 param_1, undefined4 param_2)
 * body: 0042e6f4-0042e718
 */

void __watcall FUN_0042e6f4(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar1;
  
  (*(code *)PTR_FUN_00459864)(param_2);
  (*(code *)PTR_FUN_00459868)();
  uVar1 = extraout_EDX;
  if (DAT_00459b70 != (code *)0x0) {
    (*DAT_00459b70)();
    uVar1 = extraout_EDX_00;
  }
  __exit_(uVar1,uVar1);
  return;
}


