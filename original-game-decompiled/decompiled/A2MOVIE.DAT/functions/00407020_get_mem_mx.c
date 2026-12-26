
/* ==== get_mem_mx @ 00407020 ==== 
 * signature: undefined get_mem_mx(void)
 * body: 00407020-0040706e
 */

undefined4 get_mem_mx(void)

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
  char *unaff_EBP;
  int unaff_ESI;
  char *unaff_EDI;
  undefined *puStack00000008;
  undefined4 in_stack_0000001c;
  undefined4 *in_stack_00000024;
  
  uVar5 = 0xffffffff;
  _MaxCount = unaff_ESI * 0xd8;
  puStack00000008 = &DAT_0042df2c;
  do {
    pcVar2 = unaff_EDI;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar2 = unaff_EDI + 1;
    cVar1 = *unaff_EDI;
    unaff_EDI = pcVar2;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar2 = pcVar2 + -uVar5;
  pcVar3 = (char *)(DAT_0043e9a0 + 0x10 + _MaxCount);
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar3 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  uVar5 = 0xffffffff;
  do {
    pcVar2 = unaff_EBP;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar2 = unaff_EBP + 1;
    cVar1 = *unaff_EBP;
    unaff_EBP = pcVar2;
  } while (cVar1 != '\0');
  pcVar7 = (char *)~uVar5;
  pcVar2 = pcVar2 + -(int)pcVar7;
  pcVar3 = (char *)(DAT_0043e9a0 + 0x74 + _MaxCount);
  for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar3 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  pcVar2 = FUN_00427d60(pcVar7);
  pcVar7 = _strstr(pcVar2,_SubStr);
  pcVar2 = (char *)0x0;
  pcVar3 = extraout_EDX;
  if (pcVar7 != (char *)0x0) {
    puStack00000008 = (undefined *)in_stack_0000001c;
    pcVar2 = (char *)FUN_00408060(pcVar7);
    DAT_0042dc0c = in_stack_0000001c;
    pcVar3 = extraout_EDX_00;
  }
  puStack00000008 = (undefined *)0x6;
  pcVar3 = (char *)__strnicmp(pcVar2,pcVar3,_MaxCount);
  pcVar2 = extraout_EDX_01;
  if (pcVar3 == (char *)0x0) {
    puStack00000008 = (undefined *)in_stack_0000001c;
    pcVar3 = (char *)FUN_00408060((char *)0x0);
    DAT_0042dc0c = in_stack_0000001c;
    pcVar2 = extraout_EDX_02;
  }
  puStack00000008 = (undefined *)0x3;
  pcVar2 = (char *)__strnicmp(pcVar3,pcVar2,_MaxCount);
  iVar4 = extraout_EDX_03;
  if (pcVar2 == (char *)0x0) {
    puStack00000008 = (undefined *)in_stack_0000001c;
    pcVar2 = (char *)FUN_00408060((char *)0x0);
    DAT_0042dc0c = in_stack_0000001c;
    iVar4 = extraout_EDX_04;
  }
  puStack00000008 = (undefined *)0x2e;
  pcVar2 = _strrchr(pcVar2,iVar4);
  if (pcVar2 != (char *)0x0) {
    puStack00000008 = &DAT_0042df98;
    iVar4 = __strcmpi(pcVar2,_Str2);
    if (iVar4 == 0) {
      puStack00000008 = (undefined *)in_stack_0000001c;
      FUN_00408060((char *)0x0);
      DAT_0042dc08 = in_stack_0000001c;
    }
  }
  if (in_stack_00000024 != (undefined4 *)0x0) {
    puVar8 = (undefined4 *)(DAT_0043e9a0 + _MaxCount);
    *puVar8 = *in_stack_00000024;
    puVar8[1] = in_stack_00000024[1];
    puVar8[2] = in_stack_00000024[2];
    puVar8[3] = in_stack_00000024[3];
  }
  return 1;
}


