
/* ==== FUN_0040dd85 @ 0040dd85 ==== 
 * signature: undefined4 __watcall FUN_0040dd85(undefined4 param_1, undefined4 param_2)
 * body: 0040dd85-0040dd8f
 */

undefined4 __watcall FUN_0040dd85(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  undefined4 in_stack_00000008;
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 0x332) + 0x14))(*(int **)(in_ECX + 0x332));
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408060(pcVar2);
    return 0;
  }
  return in_stack_00000008;
}


