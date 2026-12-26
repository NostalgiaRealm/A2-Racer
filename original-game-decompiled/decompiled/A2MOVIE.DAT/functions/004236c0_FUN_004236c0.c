
/* ==== FUN_004236c0 @ 004236c0 ==== 
 * signature: bool __watcall FUN_004236c0(void * param_1, UINT_PTR param_2)
 * body: 004236c0-004236df
 */

bool __watcall FUN_004236c0(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  void *in_stack_00000004;
  UINT_PTR in_stack_00000008;
  
  BVar1 = IsBadReadPtr(in_stack_00000004,in_stack_00000008);
  return BVar1 == 0;
}


