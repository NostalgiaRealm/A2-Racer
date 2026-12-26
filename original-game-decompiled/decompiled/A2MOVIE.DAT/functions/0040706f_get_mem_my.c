
/* ==== get_mem_my @ 0040706f ==== 
 * signature: undefined get_mem_my(void)
 * body: 0040706f-004070bd
 */

undefined4 __fastcall get_mem_my(char *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *_SubStr;
  char *extraout_EDX;
  char *extraout_EDX_00;
  char *extraout_EDX_01;
  char *extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  char *_Str2;
  size_t unaff_EBX;
  undefined4 *unaff_EDI;
  undefined4 in_stack_00000018;
  undefined4 *in_stack_00000020;
  
  for (uVar5 = (uint)param_1 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *param_2 = *unaff_EDI;
    unaff_EDI = unaff_EDI + 1;
    param_2 = param_2 + 1;
  }
  for (uVar5 = (uint)param_1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)unaff_EDI;
    unaff_EDI = (undefined4 *)((int)unaff_EDI + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  pcVar1 = FUN_00427d60(param_1);
  pcVar2 = _strstr(pcVar1,_SubStr);
  pcVar1 = (char *)0x0;
  pcVar3 = extraout_EDX;
  if (pcVar2 != (char *)0x0) {
    pcVar1 = (char *)FUN_00408060(pcVar2);
    DAT_0042dc0c = in_stack_00000018;
    pcVar3 = extraout_EDX_00;
  }
  pcVar3 = (char *)__strnicmp(pcVar1,pcVar3,unaff_EBX);
  pcVar1 = extraout_EDX_01;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)FUN_00408060((char *)0x0);
    DAT_0042dc0c = in_stack_00000018;
    pcVar1 = extraout_EDX_02;
  }
  pcVar1 = (char *)__strnicmp(pcVar3,pcVar1,unaff_EBX);
  iVar4 = extraout_EDX_03;
  if (pcVar1 == (char *)0x0) {
    pcVar1 = (char *)FUN_00408060((char *)0x0);
    DAT_0042dc0c = in_stack_00000018;
    iVar4 = extraout_EDX_04;
  }
  pcVar1 = _strrchr(pcVar1,iVar4);
  if (pcVar1 != (char *)0x0) {
    iVar4 = __strcmpi(pcVar1,_Str2);
    if (iVar4 == 0) {
      FUN_00408060((char *)0x0);
      DAT_0042dc08 = in_stack_00000018;
    }
  }
  if (in_stack_00000020 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(DAT_0043e9a0 + unaff_EBX);
    *puVar6 = *in_stack_00000020;
    puVar6[1] = in_stack_00000020[1];
    puVar6[2] = in_stack_00000020[2];
    puVar6[3] = in_stack_00000020[3];
  }
  return 1;
}


