
/* ==== FUN_00418c10 @ 00418c10 ==== 
 * signature: undefined __watcall FUN_00418c10(int * param_1)
 * body: 00418c10-00418d1f
 */

void __watcall FUN_00418c10(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  
  pcVar4 = (char *)FUN_00408060((char *)param_1);
  pcVar4 = (char *)FUN_00408060(pcVar4);
  for (iVar6 = *(int *)((int)in_ECX + 0x4a); iVar6 != -1; iVar6 = *(int *)(pcVar4 + iVar6 + 0xec)) {
    iVar5 = *in_ECX;
    iVar6 = iVar6 * 0xf4;
    iVar1 = *(int *)(iVar5 + 0x70 + iVar6);
    iVar2 = *(int *)(iVar5 + 0x68 + iVar6);
    iVar5 = iVar5 + iVar6;
    iVar3 = *(int *)(iVar5 + 0x6c);
    iVar5 = FUN_00418700(*(int *)(iVar5 + 0x88),*(int *)(iVar5 + 0x84),(int)in_ECX);
    if (iVar5 != -1) {
      *(undefined4 *)(&DAT_00436b74 + iVar5 * 0x10) = 1;
    }
    if (iVar1 + iVar2 + iVar3 == 0) {
      FUN_00408060((char *)(*in_ECX + iVar6));
    }
    else {
      FUN_00408060((char *)(*in_ECX + iVar6));
    }
    pcVar4 = (char *)*in_ECX;
  }
  FUN_00408060(pcVar4);
  return;
}


