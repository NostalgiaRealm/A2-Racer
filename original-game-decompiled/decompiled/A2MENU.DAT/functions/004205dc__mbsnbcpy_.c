
/* ==== _mbsnbcpy_ @ 004205dc ==== 
 * signature: undefined __watcall _mbsnbcpy_(undefined4 param_1, char * param_2)
 * body: 004205dc-0042068f
 */

char * __watcall _mbsnbcpy_(char *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int in_EBX;
  
  if (DAT_00436504 == 0) {
    strncpy_(param_1,param_2);
    pcVar3 = (char *)FUN_004204c4();
    return pcVar3;
  }
  uVar4 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = uVar4 - 1;
  bVar2 = 0;
  if (DAT_00436504 != 0) {
    bVar2 = (&DAT_00436509)[(byte)param_2[in_EBX]] & 1;
  }
  if ((bVar2 != 0) && (in_EBX < iVar5)) {
    in_EBX = in_EBX + -1;
  }
  pcVar3 = param_1;
  if ((int)uVar4 < in_EBX) {
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      param_1 = param_1 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    pcVar3 = (char *)FUN_004204c4();
    return pcVar3;
  }
  do {
    cVar1 = *param_2;
    *pcVar3 = cVar1;
    if (cVar1 == '\0') break;
    cVar1 = param_2[1];
    param_2 = param_2 + 2;
    pcVar3[1] = cVar1;
    pcVar3 = pcVar3 + 2;
  } while (cVar1 != '\0');
  if (iVar5 == in_EBX) {
    return param_1;
  }
  memset_(param_1 + iVar5,0);
  pcVar3 = (char *)FUN_004204c4();
  return pcVar3;
}


