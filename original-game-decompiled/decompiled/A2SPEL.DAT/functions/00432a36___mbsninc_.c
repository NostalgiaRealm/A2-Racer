
/* ==== __mbsninc_ @ 00432a36 ==== 
 * signature: undefined __watcall __mbsninc_(undefined4 param_1, int param_2)
 * body: 00432a36-00432a7a
 */

byte * __watcall __mbsninc_(byte *param_1,int param_2)

{
  bool bVar1;
  
  if (DAT_00459bb4 == 0) {
    param_1 = param_1 + param_2;
  }
  else {
    for (; 0 < param_2; param_2 = param_2 + -1) {
      if (DAT_00459bb4 == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = ((&DAT_00459bb9)[*param_1] & 1) == 0;
      }
      param_1 = param_1 + !bVar1 + 1;
    }
  }
  return param_1;
}


