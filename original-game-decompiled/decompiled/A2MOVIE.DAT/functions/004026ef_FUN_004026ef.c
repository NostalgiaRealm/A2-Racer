
/* ==== FUN_004026ef @ 004026ef ==== 
 * signature: undefined4 __watcall FUN_004026ef(undefined4 param_1)
 * body: 004026ef-0040272e
 */

undefined4 __watcall FUN_004026ef(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 in_stack_00000004;
  
  iVar1 = (**(code **)(*DAT_0043de1c + 0x14))(DAT_0043de1c);
  if (iVar1 != 0) {
    pcVar2 = FUN_00401f90(iVar1);
    FUN_00408230(pcVar2);
  }
  return in_stack_00000004;
}


