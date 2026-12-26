
/* ==== FUN_00406ff0 @ 00406ff0 ==== 
 * signature: undefined4 __stdcall FUN_00406ff0(undefined4 * param_1, char * param_2, char * param_3)
 * body: 00406ff0-0040701f
 */

undefined4 FUN_00406ff0(undefined4 *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *_SubStr;
  char *extraout_EDX;
  char *extraout_EDX_00;
  char *extraout_EDX_01;
  char *extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  char *_Str2;
  size_t _MaxCount;
  char *pcVar9;
  byte bVar10;
  
  bVar10 = 0;
  pcVar2 = (char *)FUN_00406fd0();
  if (pcVar2 == (char *)0xffffffff) {
    return 0;
  }
  FUN_00408060(pcVar2);
  uVar5 = 0xffffffff;
  _MaxCount = (int)pcVar2 * 0xd8;
  do {
    pcVar9 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = param_2 + (uint)bVar10 * -2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar9 + -uVar5;
  pcVar3 = (char *)(DAT_0043e9a0 + 0x10 + _MaxCount);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + ((uint)bVar10 * -2 + 1) * 4;
    pcVar3 = pcVar3 + ((uint)bVar10 * -2 + 1) * 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar3 = *pcVar9;
    pcVar9 = pcVar9 + (uint)bVar10 * -2 + 1;
    pcVar3 = pcVar3 + (uint)bVar10 * -2 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar9 = param_3;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = param_3 + (uint)bVar10 * -2 + 1;
    cVar1 = *param_3;
    param_3 = pcVar9;
  } while (cVar1 != '\0');
  pcVar7 = (char *)~uVar5;
  pcVar9 = pcVar9 + -(int)pcVar7;
  pcVar3 = (char *)(DAT_0043e9a0 + 0x74 + _MaxCount);
  for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + ((uint)bVar10 * -2 + 1) * 4;
    pcVar3 = pcVar3 + ((uint)bVar10 * -2 + 1) * 4;
  }
  for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar3 = *pcVar9;
    pcVar9 = pcVar9 + (uint)bVar10 * -2 + 1;
    pcVar3 = pcVar3 + (uint)bVar10 * -2 + 1;
  }
  pcVar9 = FUN_00427d60(pcVar7);
  pcVar7 = _strstr(pcVar9,_SubStr);
  pcVar9 = (char *)0x0;
  pcVar3 = extraout_EDX;
  if (pcVar7 != (char *)0x0) {
    pcVar9 = (char *)FUN_00408060(pcVar7);
    pcVar3 = extraout_EDX_00;
    DAT_0042dc0c = pcVar2;
  }
  pcVar3 = (char *)__strnicmp(pcVar9,pcVar3,_MaxCount);
  pcVar9 = extraout_EDX_01;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)FUN_00408060((char *)0x0);
    pcVar9 = extraout_EDX_02;
    DAT_0042dc0c = pcVar2;
  }
  pcVar9 = (char *)__strnicmp(pcVar3,pcVar9,_MaxCount);
  iVar4 = extraout_EDX_03;
  if (pcVar9 == (char *)0x0) {
    pcVar9 = (char *)FUN_00408060((char *)0x0);
    iVar4 = extraout_EDX_04;
    DAT_0042dc0c = pcVar2;
  }
  pcVar9 = _strrchr(pcVar9,iVar4);
  if (pcVar9 != (char *)0x0) {
    iVar4 = __strcmpi(pcVar9,_Str2);
    if (iVar4 == 0) {
      FUN_00408060((char *)0x0);
      DAT_0042dc08 = pcVar2;
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    puVar8 = (undefined4 *)(DAT_0043e9a0 + _MaxCount);
    *puVar8 = *param_1;
    puVar8[1] = param_1[1];
    puVar8[2] = param_1[2];
    puVar8[3] = param_1[3];
  }
  return 1;
}


