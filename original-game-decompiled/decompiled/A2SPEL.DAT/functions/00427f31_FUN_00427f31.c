
/* ==== FUN_00427f31 @ 00427f31 ==== 
 * signature: undefined __watcall FUN_00427f31(undefined4 param_1, undefined4 param_2)
 * body: 00427f31-00427f45
 */

void __watcall FUN_00427f31(undefined4 param_1,undefined4 param_2)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  
  if ((DAT_004598cc & 1) == 0) {
    fpatan(in_ST0,in_ST1);
  }
  else {
    FUN_00430d04(param_1,param_2);
  }
  return;
}


