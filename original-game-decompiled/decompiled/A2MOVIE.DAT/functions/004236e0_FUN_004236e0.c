
/* ==== FUN_004236e0 @ 004236e0 ==== 
 * signature: bool __watcall FUN_004236e0(LPVOID param_1, UINT_PTR param_2)
 * body: 004236e0-004236ff
 */

bool __watcall FUN_004236e0(LPVOID param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  LPVOID in_stack_00000004;
  UINT_PTR in_stack_00000008;
  
  BVar1 = IsBadWritePtr(in_stack_00000004,in_stack_00000008);
  return BVar1 == 0;
}


