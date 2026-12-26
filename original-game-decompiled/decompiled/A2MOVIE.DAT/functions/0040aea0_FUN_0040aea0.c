
/* ==== FUN_0040aea0 @ 0040aea0 ==== 
 * signature: undefined4 __thiscall FUN_0040aea0(void * this, int param_1, int param_2, int param_3)
 * body: 0040aea0-0040aee1;0040aee3-0040aee7;0040aee9-0040af35
 */

undefined4 __thiscall FUN_0040aea0(void *this,int param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if (*(int *)((int)this + 4) != 0) {
    return 0;
  }
  pcVar1 = (char *)0x0;
  if (param_2 < 0) {
    pcVar1 = (char *)FUN_00408230((char *)0x0);
  }
  iVar4 = param_3 + param_2;
  if ((iVar4 < 0) || (0x100 < iVar4)) {
    FUN_00408230(pcVar1);
  }
  if (param_2 < iVar4) {
    iVar4 = iVar4 - param_2;
    puVar3 = (undefined1 *)((int)this + param_2 * 4 + 9);
    puVar2 = (undefined1 *)(param_2 * 3 + 2 + param_1);
    do {
      puVar3[-1] = puVar2[-2];
      *puVar3 = puVar2[-1];
      puVar3[1] = *puVar2;
      puVar3 = puVar3 + 4;
      iVar4 = iVar4 + -1;
      puVar2 = puVar2 + 3;
    } while (iVar4 != 0);
  }
  FUN_0040ad70(this,param_2,param_3);
  return 0;
}


