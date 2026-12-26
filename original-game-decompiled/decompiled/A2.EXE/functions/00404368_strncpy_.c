
/* ==== strncpy_ @ 00404368 ==== 
 * signature: undefined __watcall strncpy_(undefined4 param_1, char * param_2)
 * body: 00404368-0040438c
 */

char * __watcall strncpy_(char *param_1,char *param_2)

{
  char *pcVar1;
  int in_EBX;
  
  pcVar1 = param_1;
  for (; (in_EBX != 0 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    in_EBX = in_EBX + -1;
    *pcVar1 = *param_2;
    pcVar1 = pcVar1 + 1;
  }
  for (; in_EBX != 0; in_EBX = in_EBX + -1) {
    *pcVar1 = '\0';
    pcVar1 = pcVar1 + 1;
  }
  return param_1;
}


