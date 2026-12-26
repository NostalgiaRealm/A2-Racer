
/* ==== FUN_0040fc00 @ 0040fc00 ==== 
 * signature: undefined4 __thiscall FUN_0040fc00(void * this, undefined4 param_1)
 * body: 0040fc00-0040fc2e;0040fc3c-0040fc42
 */

undefined4 __thiscall FUN_0040fc00(void *this,undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar3 = param_1;
  iVar1 = (**(code **)(**(int **)((int)this + 0x52) + 0xc))
                    (*(int **)((int)this + 0x52),param_1,&param_1,0);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408060(pcVar2);
    return 0;
  }
  return uVar3;
}


