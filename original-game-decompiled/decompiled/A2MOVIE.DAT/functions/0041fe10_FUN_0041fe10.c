
/* ==== FUN_0041fe10 @ 0041fe10 ==== 
 * signature: undefined __watcall FUN_0041fe10(void)
 * body: 0041fe10-0041fefd
 */

void __watcall FUN_0041fe10(void)

{
  char cVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  int *local_4;
  
  bVar11 = 0;
  iVar8 = 0;
  cVar2 = *DAT_0043f508;
  pcVar7 = DAT_0043f508;
  while (cVar2 != '\0') {
    if (cVar2 != '=') {
      iVar8 = iVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    pcVar9 = pcVar7 + ~uVar4;
    pcVar7 = pcVar7 + ~uVar4;
    cVar2 = *pcVar9;
  }
  piVar3 = (int *)FUN_00420d40(iVar8 * 4 + 4);
  DAT_0043f53c = piVar3;
  if (piVar3 == (int *)0x0) {
    __amsg_exit(0);
  }
  cVar2 = *DAT_0043f508;
  local_4 = piVar3;
  pcVar7 = DAT_0043f508;
  do {
    if (cVar2 == '\0') {
      FUN_0041ed70(DAT_0043f508);
      DAT_0043f508 = (char *)0x0;
      *piVar3 = 0;
      return;
    }
    uVar4 = 0xffffffff;
    pcVar9 = pcVar7;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + (uint)bVar11 * -2 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    if (cVar2 != '=') {
      iVar8 = FUN_00420d40(0);
      *piVar3 = iVar8;
      if (iVar8 == 0) {
        __amsg_exit(0);
      }
      uVar5 = 0xffffffff;
      pcVar9 = pcVar7;
      do {
        pcVar10 = pcVar9;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar10 = pcVar9 + (uint)bVar11 * -2 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      uVar5 = ~uVar5;
      pcVar9 = pcVar10 + -uVar5;
      pcVar10 = (char *)*local_4;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + ((uint)bVar11 * -2 + 1) * 4;
        pcVar10 = pcVar10 + ((uint)bVar11 * -2 + 1) * 4;
      }
      piVar3 = local_4 + 1;
      for (uVar5 = uVar5 & 3; local_4 = piVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar10 = *pcVar9;
        pcVar9 = pcVar9 + (uint)bVar11 * -2 + 1;
        pcVar10 = pcVar10 + (uint)bVar11 * -2 + 1;
      }
    }
    cVar2 = pcVar7[uVar4];
    pcVar7 = pcVar7 + uVar4;
  } while( true );
}


