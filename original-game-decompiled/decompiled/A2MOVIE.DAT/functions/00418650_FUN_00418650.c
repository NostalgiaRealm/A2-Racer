
/* ==== FUN_00418650 @ 00418650 ==== 
 * signature: int __watcall FUN_00418650(char * param_1)
 * body: 00418650-00418694
 */

int __watcall FUN_00418650(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *in_stack_00000004;
  
  uVar3 = 0xffffffff;
  iVar2 = 0;
  pcVar6 = in_stack_00000004;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar5 = 0;
  iVar4 = ~uVar3 - 1;
  if (0 < iVar4) {
    do {
      iVar5 = iVar5 + *(int *)(*(int *)(*(int *)(DAT_0043f0f4 + 0x68) +
                                       in_stack_00000004[iVar2] * 0xc) + 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return *(int *)(DAT_0043f0f4 + 0x88) * iVar4 + iVar5;
}


