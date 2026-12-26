
/* ==== FUN_004031aa @ 004031aa ==== 
 * signature: undefined __watcall FUN_004031aa(uint param_1)
 * body: 004031aa-004031e7
 */

void __watcall FUN_004031aa(uint param_1)

{
  int iVar1;
  int in_ECX;
  int unaff_EBP;
  uint in_stack_00000004;
  
  slot_check_index();
  slot_check_level();
  do {
    in_ECX = in_ECX + 1;
    iVar1 = slot_check_index();
    if (*(int *)(&DAT_004372b8 + iVar1 * 0x13c) >> 0x10 <= in_ECX) {
      FUN_0040225e();
      return;
    }
  } while (5 < in_stack_00000004);
                    /* WARNING: Could not recover jumptable at 0x00403301. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)&PTR_FUN_0040310c + unaff_EBP))();
  return;
}


