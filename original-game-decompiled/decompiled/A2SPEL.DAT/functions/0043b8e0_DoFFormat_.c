
/* ==== DoFFormat_ @ 0043b8e0 ==== 
 * signature: char * __watcall DoFFormat_(int param_1, char * param_2)
 * body: 0043b8e0-0043b942
 */

char * __watcall DoFFormat_(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int in_ECX;
  int in_EBX;
  
  if ((in_ECX == 0) && (in_EBX < 1)) {
    *(undefined1 *)param_1 = 0x30;
    *(undefined1 *)(param_1 + 1) = 0x2e;
    return (char *)(param_1 + 2);
  }
  for (; (0 < in_EBX && (*param_2 != '\0')); param_2 = param_2 + 1) {
    in_EBX = in_EBX + -1;
    *(char *)param_1 = *param_2;
    param_1 = param_1 + 1;
  }
  for (; 0 < in_EBX; in_EBX = in_EBX + -1) {
    *(char *)param_1 = '0';
    param_1 = param_1 + 1;
  }
  *(char *)param_1 = '.';
  pcVar2 = (char *)(param_1 + 1);
  if (0 < in_ECX) {
    do {
      if (in_EBX == 0) break;
      in_EBX = in_EBX + 1;
      *pcVar2 = '0';
      pcVar2 = pcVar2 + 1;
      in_ECX = in_ECX + -1;
    } while (in_ECX != 0);
  }
  if (0 < in_ECX) {
    do {
      cVar1 = *param_2;
      if (cVar1 == '\0') break;
      param_2 = param_2 + 1;
      *pcVar2 = cVar1;
      pcVar2 = pcVar2 + 1;
      in_ECX = in_ECX + -1;
    } while (in_ECX != 0);
    for (; in_ECX != 0; in_ECX = in_ECX + -1) {
      *pcVar2 = '0';
      pcVar2 = pcVar2 + 1;
    }
  }
  return pcVar2;
}


