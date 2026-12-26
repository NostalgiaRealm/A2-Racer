
/* ==== _mbsncat_ @ 0042046e ==== 
 * signature: undefined __watcall _mbsncat_(undefined4 param_1, char * param_2)
 * body: 0042046e-004204c3
 */

char * __watcall _mbsncat_(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int in_EBX;
  byte bVar6;
  
  bVar6 = 0;
  if (DAT_00436504 == 0) {
    strncat_(param_1,param_2);
    return param_1;
  }
  uVar4 = 0xffffffff;
  pcVar3 = param_1;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar2 = _mbsnbcnt_(param_1,in_EBX);
  pcVar3 = param_1 + (~uVar4 - 1);
  for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)param_2;
    param_2 = param_2 + (uint)bVar6 * -8 + 4;
    pcVar3 = pcVar3 + (uint)bVar6 * -8 + 4;
  }
  for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar3 = *param_2;
    param_2 = param_2 + (uint)bVar6 * -2 + 1;
    pcVar3 = pcVar3 + (uint)bVar6 * -2 + 1;
  }
  (param_1 + (~uVar4 - 1))[uVar2] = '\0';
  pcVar3 = (char *)FUN_004204c4();
  return pcVar3;
}


