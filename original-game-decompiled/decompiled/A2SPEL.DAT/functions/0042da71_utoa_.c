
/* ==== utoa_ @ 0042da71 ==== 
 * signature: char * __watcall utoa_(undefined4 param_1, char * param_2)
 * body: 0042da71-0042daba
 */

char * __watcall utoa_(uint param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  uint in_EBX;
  char *pcVar3;
  char local_37 [35];
  uint local_14;
  
  pcVar2 = local_37;
  do {
    local_14 = param_1 / in_EBX;
    *pcVar2 = "0123456789abcdefghijklmnopqrstuvwxyz"[param_1 % in_EBX];
    pcVar2 = pcVar2 + 1;
    param_1 = local_14;
    pcVar3 = param_2;
  } while (local_14 != 0);
  do {
    pcVar2 = pcVar2 + -1;
    cVar1 = *pcVar2;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return param_2;
}


