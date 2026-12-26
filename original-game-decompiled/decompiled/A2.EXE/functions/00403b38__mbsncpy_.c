
/* ==== _mbsncpy_ @ 00403b38 ==== 
 * signature: undefined4 __watcall _mbsncpy_(undefined4 param_1, char * param_2)
 * body: 00403b38-00403b56
 */

undefined4 __watcall _mbsncpy_(undefined4 param_1,char *param_2)

{
  int in_EBX;
  
  _mbsnbcnt_(param_2,in_EBX);
  _mbsnbcpy_(param_1,param_2);
  return param_1;
}


