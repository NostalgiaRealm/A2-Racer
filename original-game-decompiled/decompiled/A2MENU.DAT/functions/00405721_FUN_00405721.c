
/* ==== FUN_00405721 @ 00405721 ==== 
 * signature: undefined __watcall FUN_00405721(undefined4 param_1, undefined4 param_2)
 * body: 00405721-0040573c
 */

void __watcall FUN_00405721(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_EDX;
  
  uVar1 = mst_close_screen(param_1,param_2);
  save_slotdbase(uVar1,extraout_EDX);
  FUN_00405089();
  return;
}


