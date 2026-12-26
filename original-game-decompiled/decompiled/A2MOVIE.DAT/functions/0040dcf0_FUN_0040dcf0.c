
/* ==== FUN_0040dcf0 @ 0040dcf0 ==== 
 * signature: undefined4 __thiscall FUN_0040dcf0(void * this, undefined4 param_1)
 * body: 0040dcf0-0040dd01;0040dd03-0040dd38
 */

undefined4 __thiscall FUN_0040dcf0(void *this,undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar3 = param_1;
  iVar1 = (**(code **)(**(int **)((int)this + 0x332) + 0x18))
                    (*(int **)((int)this + 0x332),param_1,&param_1,0);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
    return 0;
  }
  return uVar3;
}


