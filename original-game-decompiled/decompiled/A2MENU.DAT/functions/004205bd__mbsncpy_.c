
/* ==== _mbsncpy_ @ 004205bd ==== 
 * signature: undefined4 __watcall _mbsncpy_(undefined4 param_1, char * param_2)
 * body: 004205bd-004205db
 */

undefined4 __watcall _mbsncpy_(undefined4 param_1,char *param_2)

{
  int in_EBX;
  
  _mbsnbcnt_(param_2,in_EBX);
  _mbsnbcpy_(param_1,param_2);
  return param_1;
}


