
/* ==== FUN_00405b89 @ 00405b89 ==== 
 * signature: undefined __watcall FUN_00405b89(undefined4 param_1)
 * body: 00405b89-00405b8f
 */

void __watcall FUN_00405b89(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x100) + 0x70))(*(int **)(in_ECX + 0x100));
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return;
}


