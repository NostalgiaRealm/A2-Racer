
/* ==== FUN_004051e0 @ 004051e0 ==== 
 * signature: undefined __watcall FUN_004051e0(int param_1)
 * body: 004051e0-0040520b
 */

int __watcall FUN_004051e0(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 1) {
    (**(code **)(**(int **)(in_ECX + 0xfc) + 8))(*(int **)(in_ECX + 0xfc));
    *(undefined4 *)(in_ECX + 8) = 0;
    param_1 = FUN_0040deb0(&DAT_0043def8,*(int *)(in_ECX + 0x18));
  }
  return param_1;
}


