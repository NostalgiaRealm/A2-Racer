
/* ==== FUN_0040dd90 @ 0040dd90 ==== 
 * signature: undefined4 __thiscall FUN_0040dd90(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0040dd90-0040dd99
 */

undefined4 __thiscall FUN_0040dd90(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar3 = param_2;
  iVar1 = (**(code **)(**(int **)((int)this + 0x332) + 0x14))
                    (*(int **)((int)this + 0x332),param_1,param_2,&param_2,0);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
    return 0;
  }
  return uVar3;
}


