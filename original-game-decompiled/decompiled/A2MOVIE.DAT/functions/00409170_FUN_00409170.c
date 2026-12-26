
/* ==== FUN_00409170 @ 00409170 ==== 
 * signature: undefined4 __watcall FUN_00409170(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00409170-004091f3
 */

undefined4 __watcall FUN_00409170(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 in_stack_0000000c;
  undefined4 local_6c [26];
  undefined4 local_4;
  
  puVar1 = local_6c;
  for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_4 = in_stack_0000000c;
  local_6c[0] = 0x6c;
  local_6c[1] = 7;
  iVar3 = (**(code **)(*DAT_0043ea0c + 0x18))(DAT_0043ea0c,local_6c,&stack0x0000000c,0);
  if (iVar3 != 0) {
    pcVar2 = FUN_00408490(iVar3);
    FUN_00408230(pcVar2);
  }
  return local_4;
}


