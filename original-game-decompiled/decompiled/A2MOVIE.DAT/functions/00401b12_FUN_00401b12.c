
/* ==== FUN_00401b12 @ 00401b12 ==== 
 * signature: LRESULT __watcall FUN_00401b12(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 00401b12-00401b1f
 */

LRESULT __watcall FUN_00401b12(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  uint uVar1;
  LRESULT LVar2;
  int iVar3;
  code *pcVar4;
  HWND in_stack_00000004;
  uint in_stack_00000008;
  WPARAM in_stack_0000000c;
  int in_stack_00000010;
  
  if (in_stack_00000008 < 0x10) {
    if (in_stack_00000008 == 0xf) {
      if (DAT_0043de10 != (code *)0x0) {
        FUN_00408230((char *)DAT_0043de10);
        (*DAT_0043de10)(in_stack_00000004,0xf,in_stack_0000000c,in_stack_00000010);
        return 0;
      }
    }
    else if ((in_stack_00000008 != 1) && (in_stack_00000008 == 2)) {
      FUN_00408060((char *)0x0);
      PostQuitMessage(0);
      LVar2 = DefWindowProcA(in_stack_00000004,2,in_stack_0000000c,in_stack_00000010);
      return LVar2;
    }
    goto switchD_00401d93_caseD_114;
  }
  if (in_stack_00000008 < 0x21) {
    if (in_stack_00000008 == 0x20) {
      if (((DAT_0043e9dc == 0) || (iVar3 = FUN_00407540(), iVar3 == 0)) ||
         (iVar3 = FUN_00407350(), iVar3 == 2)) {
        SetCursor((HCURSOR)0x0);
      }
      if (DAT_0043de0c == (code *)0x0) {
        return 1;
      }
      (*DAT_0043de0c)(in_stack_00000004,0x20,in_stack_0000000c,in_stack_00000010);
      return 0;
    }
    if (in_stack_00000008 == 0x12) {
      FUN_00408060((char *)param_1);
      LVar2 = DefWindowProcA(in_stack_00000004,0x12,in_stack_0000000c,in_stack_00000010);
      return LVar2;
    }
    goto switchD_00401d93_caseD_114;
  }
  if (in_stack_00000008 < 0x101) {
    if (in_stack_00000008 == 0x100) {
      return 0;
    }
    if ((in_stack_00000008 == 0x2b) && (*(int *)(in_stack_00000010 + 0x14) != DAT_0043ea20)) {
      LVar2 = FUN_0040b4a0(*(int *)(in_stack_00000010 + 0x14),in_stack_0000000c,in_stack_0000000c,
                           DAT_0043ea20);
      return LVar2;
    }
    goto switchD_00401d93_caseD_114;
  }
  if (in_stack_00000008 < 0x112) {
    if (in_stack_00000008 == 0x111) {
      if (DAT_0043dde0 != (code *)0x0) {
        (*DAT_0043dde0)();
        return 0;
      }
    }
    else if (in_stack_00000008 == 0x102) {
      if (DAT_0043dde4 != (code *)0x0) {
        (*DAT_0043dde4)();
        return 0;
      }
    }
    else if (in_stack_00000008 == 0x104) {
      if (DAT_0043ddec != (code *)0x0) {
        (*DAT_0043ddec)();
        return 0;
      }
    }
    else if ((in_stack_00000008 == 0x106) && (DAT_0043dde8 != (code *)0x0)) {
      (*DAT_0043dde8)();
      return 0;
    }
    goto switchD_00401d93_caseD_114;
  }
  uVar1 = in_stack_00000008 - 0x113;
  if (0xf2 < uVar1) goto switchD_00401d93_caseD_114;
  switch(in_stack_00000008) {
  case 0x113:
    FUN_0040b440(uVar1);
    break;
  case 0x133:
    if (in_stack_00000010 != DAT_0043ea20) {
      LVar2 = FUN_0040b4a0(uVar1,in_stack_0000000c,in_stack_0000000c,
                           (uint)*(byte *)(in_stack_00000008 + 0x401d49));
      return LVar2;
    }
    break;
  case 0x200:
    pcVar4 = DAT_0043ddf0;
    goto LAB_00401dfc;
  case 0x201:
    pcVar4 = DAT_0043ddf4;
    goto LAB_00401dd6;
  case 0x202:
    pcVar4 = DAT_0043ddf8;
    goto LAB_00401dfc;
  case 0x204:
    pcVar4 = DAT_0043ddfc;
LAB_00401dd6:
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)();
      return 0;
    }
    break;
  case 0x205:
    pcVar4 = DAT_0043de00;
LAB_00401dfc:
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)();
      return 0;
    }
  }
switchD_00401d93_caseD_114:
  LVar2 = DefWindowProcA(in_stack_00000004,in_stack_00000008,in_stack_0000000c,in_stack_00000010);
  return LVar2;
}


