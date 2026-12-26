
/* ==== FUN_00404292 @ 00404292 ==== 
 * signature: undefined __watcall FUN_00404292(int param_1)
 * body: 00404292-004042e1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004042e2-004042e9
 */

void __watcall FUN_00404292(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 in_EDX;
  int unaff_ESI;
  int iStack00000004;
  int iStack00000008;
  undefined4 uStack0000000c;
  undefined *puStack00000010;
  char *pcStack00000014;
  
  iVar1 = DAT_00437224 >> 0x10;
  if (iVar1 == 0) {
    pcStack00000014 = s_3D_Accelerator_0042707f;
  }
  else if (iVar1 == 1) {
    pcStack00000014 = s_320_x_200_0042708e;
  }
  else if (iVar1 == 2) {
    pcStack00000014 = s_640_x_480_00427098;
  }
  else {
    pcStack00000014 = s_Onbekend_004270a2;
  }
  puStack00000010 = &DAT_004270ab;
  uStack0000000c = 0x5a;
  iStack00000008 = in_ECX + 0xd1;
  iStack00000004 = unaff_ESI + 0x205;
                    /* WARNING: Subroutine does not return */
  win_bprintf(pcStack00000014,in_EDX);
}


