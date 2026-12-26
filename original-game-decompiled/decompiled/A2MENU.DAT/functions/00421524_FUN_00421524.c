
/* ==== FUN_00421524 @ 00421524 ==== 
 * signature: undefined __watcall FUN_00421524(undefined4 param_1, char * param_2)
 * body: 00421524-00421561
 */

/* WARNING: Instruction at (ram,0x00421542) overlaps instruction at (ram,0x00421540)
    */

char * __watcall FUN_00421524(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int in_EBX;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  pcVar2 = (char *)0xffffffff;
  bVar5 = true;
  pcVar3 = param_1;
  do {
    pcVar4 = pcVar3;
    if (pcVar2 == (char *)0x0) break;
    pcVar2 = pcVar2 + -1;
    pcVar4 = pcVar3 + 1;
    bVar5 = *pcVar3 == '\0';
    pcVar3 = pcVar4;
  } while (!bVar5);
  if (!bVar5) {
    pcVar4 = pcVar2;
  }
  pcVar4 = pcVar4 + -1;
  for (; (in_EBX != 0 && (cVar1 = *param_2, *pcVar4 = cVar1, cVar1 != '\0')); param_2 = param_2 + 1)
  {
    pcVar4 = pcVar4 + 1;
    in_EBX = in_EBX + -1;
  }
  *pcVar4 = '\0';
  return param_1;
}


