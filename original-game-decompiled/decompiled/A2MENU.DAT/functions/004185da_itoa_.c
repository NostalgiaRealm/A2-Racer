
/* ==== itoa_ @ 004185da ==== 
 * signature: undefined4 __watcall itoa_(undefined4 param_1, char * param_2)
 * body: 004185da-004185f4
 */

char * __watcall itoa_(int param_1,char *param_2)

{
  char *pcVar1;
  int in_EBX;
  
  pcVar1 = param_2;
  if ((in_EBX == 10) && (param_1 < 0)) {
    param_1 = -param_1;
    *param_2 = '-';
    pcVar1 = param_2 + 1;
  }
  utoa_(param_1,pcVar1);
  return param_2;
}


