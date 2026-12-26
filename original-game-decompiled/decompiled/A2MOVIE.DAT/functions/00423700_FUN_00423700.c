
/* ==== FUN_00423700 @ 00423700 ==== 
 * signature: bool __watcall FUN_00423700(FARPROC param_1)
 * body: 00423700-0042371a
 */

bool __watcall FUN_00423700(FARPROC param_1)

{
  BOOL BVar1;
  FARPROC in_stack_00000004;
  
  BVar1 = IsBadCodePtr(in_stack_00000004);
  return BVar1 == 0;
}


