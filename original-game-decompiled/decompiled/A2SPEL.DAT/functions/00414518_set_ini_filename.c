
/* ==== set_ini_filename @ 00414518 ==== 
 * signature: undefined __watcall set_ini_filename(undefined4 param_1, uint param_2)
 * body: 00414518-00414550;00414554-004145e0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414551-00414553
 */

void __watcall set_ini_filename(char *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  byte bVar8;
  
  bVar8 = 0;
  iVar2 = -1;
  pcVar7 = param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  pbVar4 = (byte *)0x0;
  if (iVar2 != -2) {
    uVar3 = 0xffffffff;
    pcVar7 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pbVar4 = (byte *)(~uVar3 - 1);
    if (pbVar4 < (byte *)0x10) {
      getcwd_(&DAT_004591b4,0x118);
      uVar3 = 0xffffffff;
      pcVar7 = &DAT_004591b4;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + (uint)bVar8 * -2 + 1;
      } while (cVar1 != '\0');
      if (*(char *)(~uVar3 + 0x4591b2) != '\\') {
        pcVar5 = &DAT_00446db3;
        iVar2 = -1;
        pcVar7 = &DAT_004591b4;
        do {
          pcVar6 = pcVar7;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar6 = pcVar7 + (uint)bVar8 * -2 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar6;
        } while (cVar1 != '\0');
        pcVar6 = pcVar6 + -1;
        do {
          cVar1 = *pcVar5;
          *pcVar6 = cVar1;
          if (cVar1 == '\0') break;
          cVar1 = pcVar5[1];
          pcVar5 = pcVar5 + 2;
          pcVar6[1] = cVar1;
          pcVar6 = pcVar6 + 2;
        } while (cVar1 != '\0');
      }
      iVar2 = -1;
      pcVar7 = &DAT_004591b4;
      do {
        pcVar5 = pcVar7;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar5 = pcVar7 + (uint)bVar8 * -2 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar5;
      } while (cVar1 != '\0');
      pcVar5 = pcVar5 + -1;
      do {
        cVar1 = *param_1;
        *pcVar5 = cVar1;
        if (cVar1 == '\0') {
          DAT_00475f18 = 1;
          return;
        }
        cVar1 = param_1[1];
        param_1 = param_1 + 2;
        pcVar5[1] = cVar1;
        pcVar5 = pcVar5 + 2;
      } while (cVar1 != '\0');
      DAT_00475f18 = 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)0x0,param_2,(uint)param_1,pbVar4);
}


