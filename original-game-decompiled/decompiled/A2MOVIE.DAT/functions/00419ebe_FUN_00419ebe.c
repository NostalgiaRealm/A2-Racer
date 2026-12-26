
/* ==== FUN_00419ebe @ 00419ebe ==== 
 * signature: undefined __watcall FUN_00419ebe(int param_1)
 * body: 00419ebe-00419ebf
 */

int __watcall FUN_00419ebe(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) == 1) {
    (**(code **)(**(int **)(in_ECX + 0xc) + 8))(*(int **)(in_ECX + 0xc));
    *(undefined4 *)(in_ECX + 8) = 0;
    param_1 = FUN_00410090(&DAT_0043e284,*(int *)(in_ECX + 0x20));
  }
  return param_1;
}


