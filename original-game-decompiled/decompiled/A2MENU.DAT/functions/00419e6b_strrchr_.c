
/* ==== strrchr_ @ 00419e6b ==== 
 * signature: char * __watcall strrchr_(undefined4 param_1, char param_2)
 * body: 00419e6b-00419e84
 */

char * __watcall strrchr_(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0x0;
  do {
    if (param_2 == *param_1) {
      pcVar2 = param_1;
    }
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return pcVar2;
}


