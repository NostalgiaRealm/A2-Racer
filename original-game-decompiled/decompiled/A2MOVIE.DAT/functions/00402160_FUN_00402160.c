
/* ==== FUN_00402160 @ 00402160 ==== 
 * signature: undefined4 __stdcall FUN_00402160(undefined4 * param_1, char * param_2, char * param_3)
 * body: 00402160-0040227c
 */

undefined4 FUN_00402160(undefined4 *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *_Str1;
  undefined4 *puVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  char *_Str2;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  
  bVar11 = 0;
  pcVar2 = (char *)FUN_00402140();
  if (pcVar2 == (char *)0xffffffff) {
    return 0;
  }
  FUN_00408060(pcVar2);
  uVar4 = 0xffffffff;
  iVar7 = (int)pcVar2 * 0xd8;
  do {
    pcVar8 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = param_2 + (uint)bVar11 * -2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar8 = pcVar8 + -uVar4;
  pcVar9 = (char *)(DAT_0043de28 + 0x10 + iVar7);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + ((uint)bVar11 * -2 + 1) * 4;
    pcVar9 = pcVar9 + ((uint)bVar11 * -2 + 1) * 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar8;
    pcVar8 = pcVar8 + (uint)bVar11 * -2 + 1;
    pcVar9 = pcVar9 + (uint)bVar11 * -2 + 1;
  }
  pcVar8 = (char *)(DAT_0043de28 + 0x74 + iVar7);
  uVar4 = 0xffffffff;
  do {
    pcVar9 = param_3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = param_3 + (uint)bVar11 * -2 + 1;
    cVar1 = *param_3;
    param_3 = pcVar9;
  } while (cVar1 != '\0');
  _Str1 = (char *)~uVar4;
  pcVar9 = pcVar9 + -(int)_Str1;
  pcVar10 = pcVar8;
  for (uVar4 = (uint)_Str1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + (uint)bVar11 * -8 + 4;
    pcVar10 = pcVar10 + (uint)bVar11 * -8 + 4;
  }
  for (uVar4 = (uint)_Str1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar10 = *pcVar9;
    pcVar9 = pcVar9 + (uint)bVar11 * -2 + 1;
    pcVar10 = pcVar10 + (uint)bVar11 * -2 + 1;
  }
  pcVar8 = (char *)__strcmpi(_Str1,pcVar8);
  iVar3 = extraout_EDX;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = (char *)FUN_00408060((char *)0x0);
    iVar3 = extraout_EDX_00;
    DAT_0042b4d8 = pcVar2;
  }
  pcVar8 = _strrchr(pcVar8,iVar3);
  if (pcVar8 != (char *)0x0) {
    iVar3 = __strcmpi(pcVar8,_Str2);
    if (iVar3 == 0) {
      FUN_00408060((char *)0x0);
      DAT_0042b4dc = pcVar2;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(DAT_0043de28 + iVar7);
    *puVar6 = *param_1;
    puVar6[1] = param_1[1];
    puVar6[2] = param_1[2];
    puVar6[3] = param_1[3];
  }
  return 1;
}


