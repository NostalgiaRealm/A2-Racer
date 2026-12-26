
/* ==== thunk_FUN_004311a9 @ 004290e8 ==== 
 * signature: int __watcall thunk_FUN_004311a9(undefined4 param_1, undefined4 param_2)
 * body: 004290e8-004290ec
 * thunk to: FUN_004311a9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __watcall thunk_FUN_004311a9(undefined8 *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 in_EBX;
  
  puVar1 = FUN_00431189(param_1,param_2,in_EBX);
  return (int)puVar1 - _DAT_00481010;
}


