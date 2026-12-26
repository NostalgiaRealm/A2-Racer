
/* ==== FUN_0040af40 @ 0040af40 ==== 
 * signature: undefined4 __thiscall FUN_0040af40(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 0040af40-0040af83;0040af85-0040afd1;0040afd3-0040affb
 */

undefined4 __thiscall FUN_0040af40(void *this,undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  
  if (*(int *)((int)this + 4) != 0) {
    return 0;
  }
  pcVar1 = (char *)0x1;
  if (*(char **)this != (char *)0x1) {
    pcVar1 = (char *)FUN_00408230(*(char **)this);
  }
  if (param_2 < 0) {
    FUN_00408230(pcVar1);
  }
  pcVar1 = (char *)(param_3 + param_2);
  if (((int)pcVar1 < 0) || (0x100 < (int)pcVar1)) {
    FUN_00408230(pcVar1);
  }
  iVar2 = (**(code **)(**(int **)((int)this + 0x408) + 0x10))
                    (*(int **)((int)this + 0x408),0,param_2,param_3,param_1);
  if (iVar2 != 0) {
    pcVar1 = FUN_00408490(iVar2);
    FUN_00408230(pcVar1);
  }
  return 0;
}


