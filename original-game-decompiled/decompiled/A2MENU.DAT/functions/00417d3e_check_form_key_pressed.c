
/* ==== check_form_key_pressed @ 00417d3e ==== 
 * signature: undefined __watcall check_form_key_pressed(undefined4 param_1, uint param_2)
 * body: 00417d3e-00417da9;00417dee-00417e0b;00417e0f-00417e8d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00417e0c-00417e0e 00417daa-00417ded 00417e0c-00417e0e
 */

void __watcall check_form_key_pressed(uint param_1,uint param_2)

{
  longlong *plVar1;
  int iVar2;
  uint in_EBX;
  int iVar3;
  int iVar4;
  
  plVar1 = keyispressed((longlong *)0x12,param_2,in_EBX);
  iVar4 = 0;
  if (plVar1 == (longlong *)0x0) {
    if (0x25 < param_1) {
      if (param_1 < 0x27) {
        DAT_00435f70 = 0x2711;
        FUN_00417cef();
        return;
      }
      if (param_1 < 0x28) {
        DAT_00435f70 = 0x2714;
        FUN_00417cef();
        return;
      }
      if (param_1 == 0x28) {
        DAT_00435f70 = 0x2712;
        FUN_00417cef();
        return;
      }
      FUN_00417cef();
      return;
    }
    if (0x1a < param_1) {
      if (param_1 < 0x1c) {
        DAT_00435f70 = 10000;
        FUN_00417cef();
        return;
      }
      if (param_1 == 0x25) {
        DAT_00435f70 = 0x2713;
        FUN_00417cef();
        return;
      }
      FUN_00417cef();
      return;
    }
  }
  else {
    for (iVar3 = 0; *(int *)(DAT_004423ec + iVar3 + 8) != -1; iVar3 = iVar3 + 0x1c) {
      iVar2 = *(int *)(DAT_004423ec + iVar3 + 8) * 0x19;
      if ((&DAT_004381e8)[iVar2] == '\0') {
                    /* WARNING: Subroutine does not return */
        fatal_exit(DAT_004423ec);
      }
      if ((*(int *)(&DAT_004381f1 + iVar2) != 0) &&
         (iVar2 = (**(code **)(&DAT_004381f1 + iVar2))(), iVar2 != 0)) {
        DAT_00435f74 = param_1;
                    /* WARNING: Subroutine does not return */
        set_control_state(iVar4,4);
      }
      iVar4 = iVar4 + 1;
    }
  }
  return;
}


