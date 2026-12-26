
/* ==== FUN_00401870 @ 00401870 ==== 
 * signature: undefined __thiscall FUN_00401870(void * this, int param_1, undefined4 param_2)
 * body: 00401870-00401964
 */

void __thiscall FUN_00401870(void *this,int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00408230((char *)((int)this + 0x31));
  }
  pcVar3 = *(char **)((int)this + 0xc);
  if ((int)pcVar3 < *(int *)((int)this + 8)) {
    iVar2 = *(int *)((int)this + 0x14);
    pcVar1 = pcVar3;
    do {
      if (pcVar1[iVar2] == '\0') goto LAB_0040195a;
      pcVar1 = pcVar1 + 1;
    } while ((int)pcVar1 < *(int *)((int)this + 8));
  }
  pcVar1 = (char *)0x0;
  if (0 < (int)pcVar3) {
    iVar2 = *(int *)((int)this + 0x14);
    do {
      if (pcVar1[iVar2] == '\0') goto LAB_0040195a;
      pcVar1 = pcVar1 + 1;
    } while ((int)pcVar1 < (int)pcVar3);
  }
  pcVar1 = (char *)FUN_00408230((char *)((int)this + 0x31));
  pcVar3 = (char *)0xffffffff;
LAB_004018f7:
  if (pcVar3 == (char *)0xffffffff) {
    pcVar1 = (char *)FUN_00408230(pcVar1);
  }
  if ((0 < param_1) && (param_1 < 3)) {
    *(undefined4 *)(*(int *)((int)this + 4) + 4 + (int)pcVar3 * 8) = param_2;
    *(int *)(*(int *)((int)this + 4) + (int)pcVar3 * 8) = param_1;
    return;
  }
  FUN_00408230(pcVar1);
  return;
LAB_0040195a:
  pcVar1[iVar2] = '\x01';
  *(char **)((int)this + 0xc) = pcVar1;
  pcVar3 = pcVar1;
  goto LAB_004018f7;
}


