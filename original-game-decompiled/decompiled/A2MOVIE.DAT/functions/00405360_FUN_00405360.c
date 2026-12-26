
/* ==== FUN_00405360 @ 00405360 ==== 
 * signature: undefined __thiscall FUN_00405360(void * this, undefined4 param_1)
 * body: 00405360-0040539b
 */

void __thiscall FUN_00405360(void *this,undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x100) + 0x80))(*(int **)((int)this + 0x100),param_1);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return;
}


