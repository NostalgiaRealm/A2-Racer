
/* ==== FUN_00425bd0 @ 00425bd0 ==== 
 * signature: undefined4 __watcall FUN_00425bd0(int param_1)
 * body: 00425bd0-00425c4d;00425c51-00425d12
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00425c4e-00425c50
 */

undefined4 __watcall FUN_00425bd0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *_Code;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_stack_00000004;
  
  iVar2 = in_stack_00000004;
  _Code = (undefined *)(in_stack_00000004 + -2);
  switch(in_stack_00000004) {
  case 2:
    puVar6 = &DAT_0043fa24;
    pcVar4 = DAT_0043fa24;
    break;
  default:
    return 0xffffffff;
  case 4:
  case 8:
  case 0xb:
    _Code = FUN_00425d50((int)_Code);
    puVar6 = (undefined4 *)(_Code + 8);
    pcVar4 = (code *)*puVar6;
    break;
  case 0xf:
    puVar6 = &DAT_0043fa30;
    pcVar4 = DAT_0043fa30;
    break;
  case 0x15:
    puVar6 = &DAT_0043fa28;
    pcVar4 = DAT_0043fa28;
    break;
  case 0x16:
    puVar6 = &DAT_0043fa2c;
    pcVar4 = DAT_0043fa2c;
  }
  iVar1 = DAT_0043f590;
  iVar3 = DAT_0043b1cc;
  if (pcVar4 == (code *)0x1) {
    return 0;
  }
  if (pcVar4 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit((int)_Code);
  }
  if (((in_stack_00000004 == 8) || (in_stack_00000004 == 0xb)) ||
     (iVar5 = in_stack_00000004, in_stack_00000004 == 4)) {
    DAT_0043f590 = 0;
    iVar5 = iVar1;
    if (in_stack_00000004 == 8) {
      DAT_0043b1cc = 0x8c;
      in_stack_00000004 = iVar3;
      goto LAB_00425c8f;
    }
  }
  else {
LAB_00425c8f:
    if (iVar2 == 8) {
      if (DAT_0043b1c0 < DAT_0043b1c4 + DAT_0043b1c0) {
        iVar3 = (DAT_0043b1c4 + DAT_0043b1c0) - DAT_0043b1c0;
        puVar6 = (undefined4 *)(DAT_0043b1c0 * 0xc + 0x43b150);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      goto LAB_00425cc6;
    }
  }
  *puVar6 = 0;
LAB_00425cc6:
  if (iVar2 == 8) {
    (*pcVar4)();
  }
  else {
    (*pcVar4)();
    if ((iVar2 != 0xb) && (iVar2 != 4)) {
      return 0;
    }
  }
  if (iVar2 == 8) {
    DAT_0043b1cc = in_stack_00000004;
  }
  DAT_0043f590 = iVar5;
  return 0;
}


