
/* ==== FUN_004173f0 @ 004173f0 ==== 
 * signature: undefined4 __watcall FUN_004173f0(int param_1, undefined4 param_2)
 * body: 004173f0-004174a9
 */

undefined4 __watcall FUN_004173f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int in_stack_00000004;
  int *in_stack_00000008;
  
  pcVar3 = DAT_0043f0f0;
  if (DAT_0043f0f0 == (char *)0x0) {
    pcVar3 = (char *)FUN_00408230((char *)0x0);
  }
  if ((in_stack_00000004 < 0) ||
     (pcVar3 = DAT_0043f0f4, *(int *)(DAT_0043f0f4 + 100) <= in_stack_00000004)) {
    FUN_00408230(pcVar3);
  }
  iVar1 = *(int *)(DAT_0043f0f4 + 0x68) + in_stack_00000004 * 0xc;
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 == 0) {
    FUN_00408230((char *)0x0);
  }
  else {
    if (iVar2 == 1) {
      uVar4 = FUN_00408db0(in_stack_00000008);
      return uVar4;
    }
    if (iVar2 == 2) {
      uVar4 = FUN_00408db0((int *)(*(int *)(iVar1 + 4) * 0x20));
      return uVar4;
    }
  }
  return in_stack_00000008;
}


