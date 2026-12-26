
/* ==== FUN_00418d20 @ 00418d20 ==== 
 * signature: int __thiscall FUN_00418d20(void * this, int param_1)
 * body: 00418d20-00418dd4
 */

int __thiscall FUN_00418d20(void *this,int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_00418750(in_EAX);
  iVar3 = FUN_00418760(iVar2);
  pcVar4 = (char *)FUN_00418770(iVar3);
  FUN_00408060(pcVar4);
  iVar6 = *(int *)((int)this + 0x4a);
  if (iVar6 != -1) {
    iVar5 = iVar6;
    do {
      iVar1 = *(int *)this + iVar5 * 0xf4;
      if (((*(int *)(*(int *)this + iVar5 * 0xf4) == iVar2) && (*(int *)(iVar1 + 4) == iVar3)) &&
         (*(char **)(iVar1 + 8) == pcVar4)) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar1 + 0xec);
    } while (iVar5 != -1);
  }
  if (iVar6 != -1) {
    do {
      iVar5 = *(int *)this + iVar6 * 0xf4;
      if (((*(int *)(*(int *)this + iVar6 * 0xf4) == iVar2) && (*(int *)(iVar5 + 4) == iVar3)) &&
         (*(char **)(iVar5 + 8) == pcVar4 + -1)) {
        return iVar6;
      }
      iVar6 = *(int *)(iVar5 + 0xec);
    } while (iVar6 != -1);
  }
  return -1;
}


