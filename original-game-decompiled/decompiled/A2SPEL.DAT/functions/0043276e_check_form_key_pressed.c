
/* ==== check_form_key_pressed @ 0043276e ==== 
 * signature: undefined __watcall check_form_key_pressed(undefined4 param_1, uint param_2)
 * body: 0043276e-004327d9;0043281e-0043283b;0043283f-004328bd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004327da-0043281d 0043283c-0043283e
 */

void __watcall check_form_key_pressed(uint param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  byte *extraout_ECX;
  int iVar2;
  uint in_EBX;
  uint uVar3;
  int iVar4;
  
  plVar1 = keyispressed((longlong *)0x12,param_2,in_EBX);
  iVar4 = 0;
  if (plVar1 == (longlong *)0x0) {
    if (0x25 < param_1) {
      if (param_1 < 0x27) {
        DAT_00459ba4 = 0x2711;
        FUN_0043271f();
        return;
      }
      if (param_1 < 0x28) {
        DAT_00459ba4 = 0x2714;
        FUN_0043271f();
        return;
      }
      if (param_1 == 0x28) {
        DAT_00459ba4 = 0x2712;
        FUN_0043271f();
        return;
      }
      FUN_0043271f();
      return;
    }
    if (0x1a < param_1) {
      if (param_1 < 0x1c) {
        DAT_00459ba4 = 10000;
        FUN_0043271f();
        return;
      }
      if (param_1 == 0x25) {
        DAT_00459ba4 = 0x2713;
        FUN_0043271f();
        return;
      }
      FUN_0043271f();
      return;
    }
  }
  else {
    for (uVar3 = 0; iVar2 = *(int *)((int)DAT_00481024 + uVar3 + 8), iVar2 != -1;
        uVar3 = uVar3 + 0x1c) {
      iVar2 = iVar2 * 0x19;
      if ((&DAT_004832c8)[iVar2] == '\0') {
                    /* WARNING: Subroutine does not return */
        fatal_exit(DAT_00481024,iVar2,uVar3,in_ECX);
      }
      if ((*(int *)(&DAT_004832d1 + iVar2) != 0) &&
         (iVar2 = (**(code **)(&DAT_004832d1 + iVar2))(), in_ECX = extraout_ECX, iVar2 != 0)) {
        DAT_00459ba8 = param_1;
                    /* WARNING: Subroutine does not return */
        set_control_state(iVar4,4);
      }
      iVar4 = iVar4 + 1;
    }
  }
  return;
}


