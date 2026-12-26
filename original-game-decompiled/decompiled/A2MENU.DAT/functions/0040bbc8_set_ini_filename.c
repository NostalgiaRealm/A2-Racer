
/* ==== set_ini_filename @ 0040bbc8 ==== 
 * signature: undefined __watcall set_ini_filename(void)
 * body: 0040bbc8-0040bc00;0040bc04-0040bc90
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040bc01-0040bc03 0040bc01-0040bc03
 */

void __watcall set_ini_filename(void)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  
  bVar7 = 0;
  iVar2 = -1;
  pcVar6 = in_EAX;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (iVar2 != -2) {
    uVar3 = 0xffffffff;
    pcVar6 = in_EAX;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (~uVar3 - 1 < 0x10) {
      getcwd_(&DAT_00435a34,0x118);
      uVar3 = 0xffffffff;
      pcVar6 = &DAT_00435a34;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + (uint)bVar7 * -2 + 1;
      } while (cVar1 != '\0');
      if (*(char *)(~uVar3 + 0x435a32) != '\\') {
        pcVar4 = &DAT_00429d0b;
        iVar2 = -1;
        pcVar6 = &DAT_00435a34;
        do {
          pcVar5 = pcVar6;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar5 = pcVar6 + (uint)bVar7 * -2 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar5;
        } while (cVar1 != '\0');
        pcVar5 = pcVar5 + -1;
        do {
          cVar1 = *pcVar4;
          *pcVar5 = cVar1;
          if (cVar1 == '\0') break;
          cVar1 = pcVar4[1];
          pcVar4 = pcVar4 + 2;
          pcVar5[1] = cVar1;
          pcVar5 = pcVar5 + 2;
        } while (cVar1 != '\0');
      }
      iVar2 = -1;
      pcVar6 = &DAT_00435a34;
      do {
        pcVar4 = pcVar6;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar4 = pcVar6 + (uint)bVar7 * -2 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar4;
      } while (cVar1 != '\0');
      pcVar4 = pcVar4 + -1;
      do {
        cVar1 = *in_EAX;
        *pcVar4 = cVar1;
        if (cVar1 == '\0') {
          DAT_00438124 = 1;
          return;
        }
        cVar1 = in_EAX[1];
        in_EAX = in_EAX + 2;
        pcVar4[1] = cVar1;
        pcVar4 = pcVar4 + 2;
      } while (cVar1 != '\0');
      DAT_00438124 = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)0x0);
}


