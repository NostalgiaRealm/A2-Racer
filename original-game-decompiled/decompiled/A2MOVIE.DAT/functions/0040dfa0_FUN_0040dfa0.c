
/* ==== FUN_0040dfa0 @ 0040dfa0 ==== 
 * signature: int __watcall FUN_0040dfa0(int param_1)
 * body: 0040dfa0-0040e026
 */

int __watcall FUN_0040dfa0(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  
  iVar2 = (**(code **)(**(int **)(in_ECX + 0x332) + 0x10))
                    (*(int **)(in_ECX + 0x332),0,(undefined4 *)(in_ECX + 0x336),0);
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408060(pcVar3);
    return iVar2;
  }
  piVar1 = *(int **)(in_ECX + 0x336);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,0,DAT_0043de68);
  if (iVar2 != 0) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408060(pcVar3);
    return iVar2;
  }
  return 0;
}


