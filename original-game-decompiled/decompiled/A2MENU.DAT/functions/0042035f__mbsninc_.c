
/* ==== _mbsninc_ @ 0042035f ==== 
 * signature: int __watcall _mbsninc_(undefined4 param_1, int param_2)
 * body: 0042035f-00420377
 */

int __watcall _mbsninc_(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_00436504 != 0) {
    iVar1 = _mbsnbcnt_(param_1,param_2);
    return iVar1 + param_1;
  }
  return param_1 + param_2;
}


