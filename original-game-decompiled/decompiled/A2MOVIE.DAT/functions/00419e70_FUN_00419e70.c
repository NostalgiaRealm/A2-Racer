
/* ==== FUN_00419e70 @ 00419e70 ==== 
 * signature: int __thiscall FUN_00419e70(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00419e70-00419ebd
 */

int __thiscall
FUN_00419e70(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x4c))
                    (*(int **)((int)this + 0xc),param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408060(pcVar2);
    return iVar1;
  }
  return 0;
}


