
/* ==== FUN_004053a0 @ 004053a0 ==== 
 * signature: undefined __watcall FUN_004053a0(int param_1)
 * body: 004053a0-004053d0;004053d2-004053d5
 */

void __watcall FUN_004053a0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x100) + 0x38))(*(int **)(in_ECX + 0x100),in_ECX + 0x1c);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  return;
}


