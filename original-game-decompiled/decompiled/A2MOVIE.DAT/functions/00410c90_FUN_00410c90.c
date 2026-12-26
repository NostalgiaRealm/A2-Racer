
/* ==== FUN_00410c90 @ 00410c90 ==== 
 * signature: undefined4 * __thiscall FUN_00410c90(void * this, undefined4 * param_1)
 * body: 00410c90-00410d5b
 */

undefined4 * __thiscall FUN_00410c90(void *this,undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  
  bVar11 = 0;
  pcVar9 = *(char **)this;
  if (param_1[1] == 0) {
    FUN_00408230((char *)0x0);
  }
  uVar4 = 0xffffffff;
  pcVar10 = pcVar9;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + (uint)bVar11 * -2 + 1;
  } while (cVar1 != '\0');
  pcVar10 = (char *)*param_1;
  uVar4 = ~uVar4;
  uVar5 = 0xffffffff;
  pcVar2 = pcVar10;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + (uint)bVar11 * -2 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 + uVar4;
  if ((int)uVar5 < 1) {
    FUN_00408230((char *)0x0);
  }
  if (*(int *)((int)this + 4) == 0) {
    pcVar3 = (char *)FUN_0041e530(0);
    pcVar2 = pcVar3;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      pcVar2 = pcVar2 + ((uint)bVar11 * -2 + 1) * 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + (uint)bVar11 * -2 + 1;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar2 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar2 = pcVar9 + (uint)bVar11 * -2 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar2;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar2 + -uVar6;
    pcVar2 = pcVar3;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + ((uint)bVar11 * -2 + 1) * 4;
      pcVar2 = pcVar2 + ((uint)bVar11 * -2 + 1) * 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar2 = *pcVar9;
      pcVar9 = pcVar9 + (uint)bVar11 * -2 + 1;
      pcVar2 = pcVar2 + (uint)bVar11 * -2 + 1;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar9 = pcVar10;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar10 + (uint)bVar11 * -2 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar9;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar9 + -uVar6;
    pcVar10 = pcVar3 + uVar4;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + ((uint)bVar11 * -2 + 1) * 4;
      pcVar10 = pcVar10 + ((uint)bVar11 * -2 + 1) * 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + (uint)bVar11 * -2 + 1;
      pcVar10 = pcVar10 + (uint)bVar11 * -2 + 1;
    }
  }
  else {
    pcVar2 = (char *)(*(int *)((int)this + 4) + -1);
    if (pcVar2 != (char *)0x0) {
      FUN_00408230(pcVar2);
      return this;
    }
    pcVar3 = (char *)FUN_0041e530(0);
    pcVar2 = pcVar3;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar2[0] = '\0';
      pcVar2[1] = '\0';
      pcVar2[2] = '\0';
      pcVar2[3] = '\0';
      pcVar2 = pcVar2 + ((uint)bVar11 * -2 + 1) * 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + (uint)bVar11 * -2 + 1;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar2 = pcVar9;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar2 = pcVar9 + (uint)bVar11 * -2 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar2;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6;
    pcVar9 = pcVar2 + -uVar6;
    pcVar2 = pcVar3;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + ((uint)bVar11 * -2 + 1) * 4;
      pcVar2 = pcVar2 + ((uint)bVar11 * -2 + 1) * 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar2 = *pcVar9;
      pcVar9 = pcVar9 + (uint)bVar11 * -2 + 1;
      pcVar2 = pcVar2 + (uint)bVar11 * -2 + 1;
    }
    uVar6 = 0xffffffff;
    do {
      pcVar9 = pcVar10;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar9 = pcVar10 + (uint)bVar11 * -2 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar9;
    } while (cVar1 != '\0');
    puVar8 = (undefined *)~uVar6;
    pcVar9 = pcVar9 + -(int)puVar8;
    pcVar10 = pcVar3 + uVar4;
    for (uVar6 = (uint)puVar8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + ((uint)bVar11 * -2 + 1) * 4;
      pcVar10 = pcVar10 + ((uint)bVar11 * -2 + 1) * 4;
    }
    for (uVar4 = (uint)puVar8 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + (uint)bVar11 * -2 + 1;
      pcVar10 = pcVar10 + (uint)bVar11 * -2 + 1;
    }
    FUN_0041e420(puVar8);
  }
  *(uint *)((int)this + 8) = uVar5;
  *(char **)this = pcVar3;
  *(undefined4 *)((int)this + 4) = 1;
  return this;
}


