
/* ==== FUN_0040ad70 @ 0040ad70 ==== 
 * signature: undefined4 __thiscall FUN_0040ad70(void * this, int param_1, int param_2)
 * body: 0040ad70-0040ae02
 */

undefined4 __thiscall FUN_0040ad70(void *this,int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)((int)this + 4) != 0) {
    return 0;
  }
  if (param_1 < 0) {
    FUN_00408230((char *)0x0);
  }
  pcVar2 = (char *)(param_2 + param_1);
  if (((int)pcVar2 < 0) || (0x100 < (int)pcVar2)) {
    FUN_00408230(pcVar2);
  }
  iVar1 = (**(code **)(**(int **)((int)this + 0x408) + 0x18))
                    (*(int **)((int)this + 0x408),0,param_1,param_2,(int)this + 8);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return 0;
}


