
/* ==== FUN_004107fb @ 004107fb ==== 
 * signature: undefined __watcall FUN_004107fb(LPCSTR param_1)
 * body: 004107fb-004107ff
 */

void __watcall FUN_004107fb(LPCSTR param_1)

{
  int iVar1;
  void *in_ECX;
  LPCSTR in_stack_00000004;
  
  FUN_0041a9c0();
  FUN_0041a960((LONG *)((int)in_ECX + 0x34),in_stack_00000004);
  iVar1 = FUN_00410360(in_ECX,0x13,*(LONG *)((int)in_ECX + 0x34));
  gmtime_(iVar1);
  return;
}


