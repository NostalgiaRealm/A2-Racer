
/* ==== _mbsnbcnt_ @ 004038a9 ==== 
 * signature: int __watcall _mbsnbcnt_(undefined4 param_1, int param_2)
 * body: 004038a9-004038d9
 */

int __watcall _mbsnbcnt_(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint local_c [3];
  
  pbVar1 = param_1;
  if (DAT_00405b30 != 0) {
    do {
      param_2 = param_2 + -1;
      if (param_2 == -1) break;
      param_1 = _mbgetcode_(param_1,local_c);
    } while (local_c[0] != 0);
    param_2 = (int)param_1 - (int)pbVar1;
  }
  return param_2;
}


