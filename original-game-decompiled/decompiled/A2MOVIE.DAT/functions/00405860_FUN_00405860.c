
/* ==== FUN_00405860 @ 00405860 ==== 
 * signature: int __thiscall FUN_00405860(void * this, int param_1, undefined4 param_2, int * param_3)
 * body: 00405860-004058b0
 */

int __thiscall FUN_00405860(void *this,int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = *(int *)((int)this + 0x10);
  if (iVar1 < *param_3) {
    return 0xbb9;
  }
  if (*(int *)((int)this + 0xc) < param_3[1]) {
    return 0xbba;
  }
  if (iVar1 < param_3[2]) {
    param_3[2] = iVar1;
  }
  if (*(int *)((int)this + 0xc) < param_3[3]) {
    param_3[3] = *(int *)((int)this + 0xc);
  }
  iVar1 = (**(code **)(**(int **)((int)this + 0x100) + 0x14))
                    (*(int **)((int)this + 0x100),param_3,*(undefined4 *)(param_1 + 0x100),param_2,
                     0x1000000,0);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
  }
  return iVar1;
}


