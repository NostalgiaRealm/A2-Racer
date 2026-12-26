
/* ==== FUN_00419b3c @ 00419b3c ==== 
 * signature: undefined __watcall FUN_00419b3c(int * param_1)
 * body: 00419b3c-00419c37
 */

void __watcall FUN_00419b3c(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int *in_ECX;
  undefined4 in_EDX;
  int iVar3;
  
  pcVar2 = (char *)FUN_00408040(param_1,in_EDX);
  pcVar2 = (char *)FUN_00408060(pcVar2);
  pcVar2 = (char *)FUN_00408060(pcVar2);
  for (iVar3 = *(int *)((int)in_ECX + 0x4a); iVar3 != -1; iVar3 = *(int *)(*in_ECX + 0x34 + iVar3))
  {
    iVar3 = iVar3 * 0x3c;
    if (*(int *)(*in_ECX + 0x14 + iVar3) == 0) {
      FUN_00408230((char *)0x0);
    }
    iVar1 = *in_ECX;
    if (((undefined4 *)(iVar1 + iVar3))[1] == 0) {
      FUN_00408230((char *)0x0);
    }
    pcVar2 = (char *)FUN_00408060(*(char **)(iVar1 + iVar3));
  }
  FUN_00408060(pcVar2);
  return;
}


