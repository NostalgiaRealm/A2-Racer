
/* ==== FUN_0040384c @ 0040384c ==== 
 * signature: char * __watcall FUN_0040384c(undefined4 param_1, char * param_2)
 * body: 0040384c-0040386a
 */

char * __watcall FUN_0040384c(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *param_2;
    *pcVar2 = cVar1;
    if (cVar1 == '\0') {
      return param_1;
    }
    cVar1 = param_2[1];
    param_2 = param_2 + 2;
    pcVar2[1] = cVar1;
    pcVar2 = pcVar2 + 2;
  } while (cVar1 != '\0');
  return param_1;
}


