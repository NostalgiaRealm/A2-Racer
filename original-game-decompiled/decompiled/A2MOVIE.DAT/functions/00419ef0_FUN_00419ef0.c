
/* ==== FUN_00419ef0 @ 00419ef0 ==== 
 * signature: int * __watcall FUN_00419ef0(int param_1)
 * body: 00419ef0-00419f31
 */

int * __watcall FUN_00419ef0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_4;
  
  piVar3 = *(int **)(in_ECX + 0xc);
  local_4 = 0;
  iVar1 = (**(code **)(*piVar3 + 0x24))(piVar3,&local_4);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408060(pcVar2);
  }
  return piVar3;
}


