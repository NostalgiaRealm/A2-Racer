
/* ==== FUN_00427f1c @ 00427f1c ==== 
 * signature: undefined __watcall FUN_00427f1c(undefined4 param_1, undefined4 param_2)
 * body: 00427f1c-00427f30
 */

void __watcall FUN_00427f1c(undefined4 param_1,undefined4 param_2)

{
  unkbyte10 in_ST0;
  
  if ((DAT_004598cc & 1) == 0) {
    fpatan(in_ST0,(float10)1);
  }
  else {
    FUN_00430d04(param_1,param_2);
  }
  return;
}


