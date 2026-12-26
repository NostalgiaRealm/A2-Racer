
/* ==== FUN_004186a0 @ 004186a0 ==== 
 * signature: int __watcall FUN_004186a0(char * param_1, int param_2)
 * body: 004186a0-004186e5
 */

int __watcall FUN_004186a0(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *in_stack_00000004;
  int in_stack_00000008;
  
  uVar3 = 0xffffffff;
  iVar2 = 0;
  pcVar6 = in_stack_00000004;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar4 = ~uVar3 - 1;
  if (in_stack_00000008 < (int)(~uVar3 - 1)) {
    iVar4 = in_stack_00000008;
  }
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      iVar2 = iVar2 + *(int *)(*(int *)(*(int *)(DAT_0043f0f4 + 0x68) +
                                       in_stack_00000004[iVar5] * 0xc) + 4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return iVar2;
}


