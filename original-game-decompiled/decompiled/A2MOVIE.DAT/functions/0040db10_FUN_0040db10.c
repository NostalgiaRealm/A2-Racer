
/* ==== FUN_0040db10 @ 0040db10 ==== 
 * signature: int __thiscall FUN_0040db10(void * this, undefined4 param_1, undefined4 param_2, int param_3)
 * body: 0040db10-0040db23;0040db25-0040dbd7
 */

int __thiscall FUN_0040db10(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  char *in_EAX;
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  FUN_00408060(in_EAX);
  iVar3 = 0;
  iVar1 = (**(code **)(**(int **)((int)this + 0x332) + 0x54))
                    (*(int **)((int)this + 0x332),param_1,param_2,param_3,0,0);
  if (iVar1 != 0) {
    while (param_3 == 0xf) {
      param_3 = 0x10;
      pcVar2 = FUN_00408490(iVar1);
      pcVar2 = (char *)FUN_00408060(pcVar2);
      FUN_00408060(pcVar2);
      iVar1 = (**(code **)(**(int **)(iVar3 + 0x332) + 0x54))
                        (*(int **)(iVar3 + 0x332),param_1,param_2,0x10,0,0);
      if (iVar1 == 0) {
        return 0;
      }
    }
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
  }
  return iVar1;
}


