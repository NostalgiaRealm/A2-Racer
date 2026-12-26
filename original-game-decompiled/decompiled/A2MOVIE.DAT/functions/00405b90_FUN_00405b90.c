
/* ==== FUN_00405b90 @ 00405b90 ==== 
 * signature: undefined __thiscall FUN_00405b90(void * this, undefined4 param_1)
 * body: 00405b90-00405bc8
 */

void __thiscall FUN_00405b90(void *this,undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x100) + 0x70))(*(int **)((int)this + 0x100),param_1);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return;
}


