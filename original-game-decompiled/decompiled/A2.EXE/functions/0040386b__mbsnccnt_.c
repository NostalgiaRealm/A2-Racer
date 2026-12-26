
/* ==== _mbsnccnt_ @ 0040386b ==== 
 * signature: int __watcall _mbsnccnt_(undefined4 param_1, int param_2)
 * body: 0040386b-004038a8
 */

int __watcall _mbsnccnt_(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint local_14;
  
  if (DAT_00405b30 != 0) {
    pbVar1 = param_1 + param_2;
    param_2 = 0;
    while ((param_1 = _mbgetcode_(param_1,&local_14), local_14 != 0 && (param_1 <= pbVar1))) {
      param_2 = param_2 + 1;
    }
  }
  return param_2;
}


