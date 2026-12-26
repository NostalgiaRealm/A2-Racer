
/* ==== ltoa_ @ 00431b24 ==== 
 * signature: undefined4 __watcall ltoa_(undefined4 param_1, char * param_2)
 * body: 00431b24-00431b3e
 */

char * __watcall ltoa_(int param_1,char *param_2)

{
  char *pcVar1;
  int in_EBX;
  
  pcVar1 = param_2;
  if ((in_EBX == 10) && (param_1 < 0)) {
    param_1 = -param_1;
    *param_2 = '-';
    pcVar1 = param_2 + 1;
  }
  ultoa_(param_1,pcVar1);
  return param_2;
}


