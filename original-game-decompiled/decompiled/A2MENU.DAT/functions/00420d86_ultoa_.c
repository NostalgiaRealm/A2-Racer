
/* ==== ultoa_ @ 00420d86 ==== 
 * signature: char * __watcall ultoa_(undefined4 param_1, char * param_2)
 * body: 00420d86-00420dcf
 */

char * __watcall ultoa_(uint param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint in_EBX;
  char *pcVar4;
  char local_37 [39];
  
  pcVar3 = local_37;
  do {
    uVar2 = param_1 / in_EBX;
    *pcVar3 = "0123456789abcdefghijklmnopqrstuvwxyz"[param_1 % in_EBX];
    pcVar3 = pcVar3 + 1;
    param_1 = uVar2;
    pcVar4 = param_2;
  } while (uVar2 != 0);
  do {
    pcVar3 = pcVar3 + -1;
    cVar1 = *pcVar3;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  return param_2;
}


