
/* ==== FUN_00427c5b @ 00427c5b ==== 
 * signature: char * __watcall FUN_00427c5b(char * param_1)
 * body: 00427c5b-00427c5f
 */

char * __watcall FUN_00427c5b(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  byte bVar8;
  char *in_stack_00000004;
  
  bVar8 = 0;
  if (in_stack_00000004 != (char *)0x0) {
    iVar3 = -1;
    pcVar2 = in_stack_00000004;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = (char *)FUN_00420d40(0);
    if (pcVar2 != (char *)0x0) {
      uVar4 = 0xffffffff;
      do {
        pcVar6 = in_stack_00000004;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar6 = in_stack_00000004 + (uint)bVar8 * -2 + 1;
        cVar1 = *in_stack_00000004;
        in_stack_00000004 = pcVar6;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar6 = pcVar6 + -uVar4;
      pcVar7 = pcVar2;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + (uint)bVar8 * -8 + 4;
        pcVar7 = pcVar7 + (uint)bVar8 * -8 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + (uint)bVar8 * -2 + 1;
        pcVar7 = pcVar7 + (uint)bVar8 * -2 + 1;
      }
      return pcVar2;
    }
  }
  return (char *)0x0;
}


