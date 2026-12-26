
/* ==== FUN_00405959 @ 00405959 ==== 
 * signature: undefined __watcall FUN_00405959(undefined4 param_1)
 * body: 00405959-0040595f
 */

void __watcall FUN_00405959(undefined4 param_1)

{
  int in_ECX;
  undefined4 in_EDX;
  undefined4 in_stack_00000004;
  
  if (*(int *)(in_ECX + 8) == 0) {
    FUN_0040f8d0(in_stack_00000004,in_EDX);
    return;
  }
  FUN_0040f360(*(int *)(in_ECX + 8),in_stack_00000004);
  return;
}


