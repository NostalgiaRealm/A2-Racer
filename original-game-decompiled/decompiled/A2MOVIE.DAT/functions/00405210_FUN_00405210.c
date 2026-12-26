
/* ==== FUN_00405210 @ 00405210 ==== 
 * signature: int __thiscall FUN_00405210(void * this, int param_1)
 * body: 00405210-00405254
 */

int __thiscall FUN_00405210(void *this,int param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x100) + 0xc))
                    (*(int **)((int)this + 0x100),*(undefined4 *)(param_1 + 0x100));
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
  }
  return iVar1;
}


