
/* ==== FUN_004247e0 @ 004247e0 ==== 
 * signature: undefined __watcall FUN_004247e0(char * param_1, int param_2, int param_3)
 * body: 004247e0-00424870
 */

void __watcall FUN_004247e0(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  pcVar5 = *(char **)(in_stack_0000000c + 0xc);
  pcVar7 = in_stack_00000004 + 1;
  *in_stack_00000004 = '0';
  pcVar1 = pcVar7;
  iVar6 = in_stack_00000008;
  if (0 < in_stack_00000008) {
    do {
      cVar2 = *pcVar5;
      if (cVar2 == '\0') {
        cVar2 = '0';
      }
      else {
        pcVar5 = pcVar5 + 1;
      }
      *pcVar1 = cVar2;
      pcVar1 = pcVar1 + 1;
      iVar6 = iVar6 + -1;
      in_stack_00000008 = in_stack_00000008 + -1;
    } while (in_stack_00000008 != 0);
  }
  *pcVar1 = '\0';
  if ((-1 < iVar6) && ('4' < *pcVar5)) {
    cVar2 = pcVar1[-1];
    while (pcVar5 = pcVar1 + -1, cVar2 == '9') {
      *pcVar5 = '0';
      cVar2 = pcVar1[-2];
      pcVar1 = pcVar5;
    }
    *pcVar5 = *pcVar5 + '\x01';
  }
  if (*in_stack_00000004 == '1') {
    *(int *)(in_stack_0000000c + 4) = *(int *)(in_stack_0000000c + 4) + 1;
    return;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar7 + 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar2 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar5 + -uVar3;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)in_stack_00000004 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    in_stack_00000004 = in_stack_00000004 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *in_stack_00000004 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    in_stack_00000004 = in_stack_00000004 + 1;
  }
  return;
}


