
/* ==== FUN_0041df50 @ 0041df50 ==== 
 * signature: undefined4 __watcall FUN_0041df50(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 0041df50-0041e019
 */

undefined4 __watcall
FUN_0041df50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  code *local_28;
  undefined4 local_20;
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  int local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffbc;
  local_28 = FUN_0041e020;
  local_20 = param_6;
  local_8 = 0;
  local_14 = 0x41dfea;
  local_2c = ExceptionList;
  ExceptionList = &local_2c;
  local_34 = param_5;
  local_30 = param_7;
  (*DAT_0043f588)(*param_5,&local_34);
  if (local_8 != 0) {
    *local_2c = *(undefined4 *)ExceptionList;
  }
  ExceptionList = local_2c;
  return 0;
}


