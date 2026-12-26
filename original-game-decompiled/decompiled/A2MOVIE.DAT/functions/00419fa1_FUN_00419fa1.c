
/* ==== FUN_00419fa1 @ 00419fa1 ==== 
 * signature: int __thiscall FUN_00419fa1(void * this, int param_1)
 * body: 00419fa1-0041a05f
 */

int __thiscall FUN_00419fa1(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  if ((param_1 < -10000) || (10000 < param_1)) {
    if (*(int *)((int)this + 0x14) == 0) {
      FUN_00408230((char *)0x0);
    }
    FUN_00408230(*(char **)((int)this + 0x10));
  }
  iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x40))(*(int **)((int)this + 0xc),param_1);
  if (iVar1 != 0) {
    iVar2 = *(int *)((int)this + 0x14);
    if (iVar2 == 0) {
      iVar2 = FUN_00408230((char *)0x0);
    }
    pcVar3 = FUN_00401f90(iVar2);
    FUN_00408060(pcVar3);
  }
  return iVar1;
}


