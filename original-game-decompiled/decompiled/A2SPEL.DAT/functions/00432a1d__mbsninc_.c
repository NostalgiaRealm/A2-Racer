
/* ==== _mbsninc_ @ 00432a1d ==== 
 * signature: int __watcall _mbsninc_(undefined4 param_1, int param_2)
 * body: 00432a1d-00432a35
 */

int __watcall _mbsninc_(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_00459bb4 != 0) {
    iVar1 = _mbsnbcnt_(param_1,param_2);
    return iVar1 + param_1;
  }
  return param_1 + param_2;
}


