
/* ==== FUN_0040ad00 @ 0040ad00 ==== 
 * signature: int __thiscall FUN_0040ad00(void * this, int * param_1)
 * body: 0040ad00-0040ad1a
 */

int __thiscall FUN_0040ad00(void *this,int *param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)((int)this + 4) != 0) {
    return 0;
  }
  if (param_1[2] != 1) {
    FUN_00408230((char *)0x0);
  }
  iVar1 = (**(code **)(*param_1 + 0x24))(*(undefined4 *)((int)this + 0x408));
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
  }
  return iVar1;
}


