
/* ==== FUN_00419e6d @ 00419e6d ==== 
 * signature: int __watcall FUN_00419e6d(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00419e6d-00419e6f
 */

int __watcall FUN_00419e6d(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (**(code **)(**(int **)(param_4 + 0xc) + 0x4c))(*(int **)(param_4 + 0xc));
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408060(pcVar2);
    return iVar1;
  }
  return 0;
}


