
/* ==== FUN_004036ec @ 004036ec ==== 
 * signature: undefined __watcall FUN_004036ec(undefined4 param_1, undefined4 param_2)
 * body: 004036ec-00403710
 */

void __watcall FUN_004036ec(undefined4 param_1,undefined4 param_2)

{
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar1;
  
  (*(code *)PTR_FUN_00405b20)(param_2);
  (*(code *)PTR_FUN_00405b24)();
  uVar1 = extraout_EDX;
  if (DAT_00405cdc != (code *)0x0) {
    (*DAT_00405cdc)();
    uVar1 = extraout_EDX_00;
  }
  __exit_(uVar1,uVar1);
  return;
}


