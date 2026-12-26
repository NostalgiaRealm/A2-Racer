
/* ==== FUN_00420520 @ 00420520 ==== 
 * signature: int __watcall FUN_00420520(int param_1)
 * body: 00420520-0042056c
 */

int __watcall FUN_00420520(int param_1)

{
  int iVar1;
  bool bVar2;
  int in_stack_00000004;
  
  if (in_stack_00000004 == -2) {
    DAT_0043f8c4 = 1;
                    /* WARNING: Could not recover jumptable at 0x0042053d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (in_stack_00000004 == -3) {
    DAT_0043f8c4 = 1;
                    /* WARNING: Could not recover jumptable at 0x00420552. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = in_stack_00000004 == -4;
  if (bVar2) {
    in_stack_00000004 = DAT_0043f908;
  }
  DAT_0043f8c4 = (uint)bVar2;
  return in_stack_00000004;
}


