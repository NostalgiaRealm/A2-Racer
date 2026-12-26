
/* ==== FUN_0041fc15 @ 0041fc15 ==== 
 * signature: LONG __watcall FUN_0041fc15(int param_1, undefined4 param_2, _EXCEPTION_POINTERS * param_3)
 * body: 0041fc15-0041fc1f
 */

LONG __watcall FUN_0041fc15(int param_1,undefined4 param_2,_EXCEPTION_POINTERS *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int iVar7;
  int in_stack_00000004;
  _EXCEPTION_POINTERS *in_stack_00000008;
  
  piVar4 = FUN_0041fd60(in_stack_00000004);
  uVar3 = DAT_0043f590;
  if ((piVar4 == (int *)0x0) || (pcVar1 = (code *)piVar4[2], pcVar1 == (code *)0x0)) {
    LVar5 = UnhandledExceptionFilter(in_stack_00000008);
    return LVar5;
  }
  if (pcVar1 == (code *)0x5) {
    piVar4[2] = 0;
    return 1;
  }
  if (pcVar1 != (code *)0x1) {
    DAT_0043f590 = in_stack_00000008;
    if (piVar4[1] == 8) {
      if (DAT_0043b1c0 < DAT_0043b1c4 + DAT_0043b1c0) {
        iVar7 = (DAT_0043b1c4 + DAT_0043b1c0) - DAT_0043b1c0;
        puVar6 = (undefined4 *)(DAT_0043b1c0 * 0xc + 0x43b150);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      uVar2 = DAT_0043b1cc;
      iVar7 = *piVar4;
      if (iVar7 == -0x3fffff72) {
        DAT_0043b1cc = 0x83;
      }
      else if (iVar7 == -0x3fffff70) {
        DAT_0043b1cc = 0x81;
      }
      else if (iVar7 == -0x3fffff6f) {
        DAT_0043b1cc = 0x84;
      }
      else if (iVar7 == -0x3fffff6d) {
        DAT_0043b1cc = 0x85;
      }
      else if (iVar7 == -0x3fffff73) {
        DAT_0043b1cc = 0x82;
      }
      else if (iVar7 == -0x3fffff71) {
        DAT_0043b1cc = 0x86;
      }
      else if (iVar7 == -0x3fffff6e) {
        DAT_0043b1cc = 0x8a;
      }
      (*pcVar1)(8,DAT_0043b1cc);
      DAT_0043b1cc = uVar2;
      DAT_0043f590 = (_EXCEPTION_POINTERS *)uVar3;
      return -1;
    }
    piVar4[2] = 0;
    (*pcVar1)(piVar4[1]);
    DAT_0043f590 = (_EXCEPTION_POINTERS *)uVar3;
    return -1;
  }
  return -1;
}


