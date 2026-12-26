
/* ==== FUN_0040ae10 @ 0040ae10 ==== 
 * signature: undefined4 __thiscall FUN_0040ae10(void * this, int param_1, int param_2, int param_3)
 * body: 0040ae10-0040ae6a;0040ae6c-0040ae9e
 */

undefined4 __thiscall FUN_0040ae10(void *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (*(int *)((int)this + 4) != 0) {
    return 0;
  }
  pcVar2 = (char *)0x0;
  if (param_2 < 0) {
    pcVar2 = (char *)FUN_00408230((char *)0x0);
  }
  iVar5 = param_3 + param_2;
  if ((iVar5 < 0) || (0x100 < iVar5)) {
    FUN_00408230(pcVar2);
  }
  if (param_2 < iVar5) {
    puVar4 = (undefined4 *)((int)this + param_2 * 4 + 8);
    iVar5 = iVar5 - param_2;
    puVar3 = (undefined4 *)(param_1 + param_2 * 4);
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_0040ad70(this,param_2,param_3);
  return 0;
}


