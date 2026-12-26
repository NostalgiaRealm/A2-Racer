
/* ==== FUN_0040215c @ 0040215c ==== 
 * signature: undefined __watcall FUN_0040215c(undefined4 param_1, char * param_2)
 * body: 0040215c-0040216a
 */

void __watcall FUN_0040215c(char *param_1,char *param_2)

{
  char cVar1;
  
  for (; cVar1 = *param_2, *param_1 = cVar1, cVar1 != '\0'; param_2 = param_2 + 1) {
    param_1 = param_1 + 1;
  }
  return;
}


