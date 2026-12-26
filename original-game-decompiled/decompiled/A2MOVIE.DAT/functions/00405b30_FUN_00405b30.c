
/* ==== FUN_00405b30 @ 00405b30 ==== 
 * signature: undefined __watcall FUN_00405b30(int param_1)
 * body: 00405b30-00405b61
 */

void __watcall FUN_00405b30(int param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x100) + 0x6c))(*(int **)(in_ECX + 0x100));
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return;
}


