
/* ==== FUN_0041ba1d @ 0041ba1d ==== 
 * signature: undefined __watcall FUN_0041ba1d(char * param_1)
 * body: 0041ba1d-0041ba1f
 */

void __watcall FUN_0041ba1d(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  byte bVar6;
  char *in_stack_00000004;
  
  bVar6 = 0;
  uVar2 = 0xffffffff;
  pcVar4 = in_stack_00000004;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (400 < ~uVar2 - 1) {
    FUN_00408230((char *)0x0);
  }
  uVar2 = 0xffffffff;
  do {
    pcVar4 = in_stack_00000004;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar4 = in_stack_00000004 + (uint)bVar6 * -2 + 1;
    cVar1 = *in_stack_00000004;
    in_stack_00000004 = pcVar4;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar4 + -uVar2;
  pcVar5 = (char *)&DAT_0043f290;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + ((uint)bVar6 * -2 + 1) * 4;
    pcVar5 = pcVar5 + ((uint)bVar6 * -2 + 1) * 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + (uint)bVar6 * -2 + 1;
    pcVar5 = pcVar5 + (uint)bVar6 * -2 + 1;
  }
  return;
}


