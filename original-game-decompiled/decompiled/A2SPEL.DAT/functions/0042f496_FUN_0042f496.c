
/* ==== FUN_0042f496 @ 0042f496 ==== 
 * signature: char * __watcall FUN_0042f496(undefined4 param_1, char param_2)
 * body: 0042f496-0042f4af
 */

char * __watcall FUN_0042f496(char *param_1,char param_2)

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


