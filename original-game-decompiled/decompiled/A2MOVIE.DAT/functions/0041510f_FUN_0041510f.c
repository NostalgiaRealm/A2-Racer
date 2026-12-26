
/* ==== FUN_0041510f @ 0041510f ==== 
 * signature: undefined __watcall FUN_0041510f(int param_1)
 * body: 0041510f-0041510f
 */

void __watcall FUN_0041510f(int param_1)

{
  int iVar1;
  char *pcVar2;
  int in_stack_00000004;
  
  if (DAT_0043ee84 == 0) {
    if (DAT_0043ee80 == 0) {
      FUN_00408230((char *)0x0);
    }
    if (in_stack_00000004 == 0) {
      FUN_00409010(DAT_0043ea28);
      iVar1 = (**(code **)(*DAT_0043ea28 + 0x7c))(DAT_0043ea28,DAT_0043ee78);
      if (iVar1 != 0) {
        pcVar2 = FUN_00408490(iVar1);
        FUN_00408230(pcVar2);
      }
    }
    else if (in_stack_00000004 == 1) {
      FUN_00409010(DAT_0043ea2c);
      iVar1 = (**(code **)(*DAT_0043ea2c + 0x7c))(DAT_0043ea2c,DAT_0043ee78);
      if (iVar1 != 0) {
        pcVar2 = FUN_00408490(iVar1);
        FUN_00408230(pcVar2);
        return;
      }
    }
    else {
      if ((char *)(in_stack_00000004 + -2) != (char *)0x0) {
        FUN_00408230((char *)(in_stack_00000004 + -2));
        return;
      }
      FUN_00409010(DAT_0043ea10);
      iVar1 = (**(code **)(*DAT_0043ea10 + 0x7c))(DAT_0043ea10,DAT_0043ee78);
      if (iVar1 != 0) {
        pcVar2 = FUN_00408490(iVar1);
        FUN_00408230(pcVar2);
        return;
      }
    }
  }
  return;
}


