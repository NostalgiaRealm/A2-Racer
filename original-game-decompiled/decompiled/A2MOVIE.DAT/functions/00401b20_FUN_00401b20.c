
/* ==== FUN_00401b20 @ 00401b20 ==== 
 * signature: LRESULT __stdcall FUN_00401b20(HWND param_1, uint param_2, WPARAM param_3, int param_4)
 * body: 00401b20-00401b36;00401b38-00401b92;00401b94-00401d36;00401d38-00401d9a;00401d9c-00401e2f;00401e31-00401e39
 */

LRESULT FUN_00401b20(HWND param_1,uint param_2,WPARAM param_3,int param_4)

{
  uint uVar1;
  char *in_EAX;
  LRESULT LVar2;
  int iVar3;
  code *pcVar4;
  
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      if (DAT_0043de10 != (code *)0x0) {
        FUN_00408230((char *)DAT_0043de10);
        (*DAT_0043de10)(param_1,0xf,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 != 1) && (param_2 == 2)) {
      FUN_00408060((char *)0x0);
      PostQuitMessage(0);
      LVar2 = DefWindowProcA(param_1,2,param_3,param_4);
      return LVar2;
    }
    goto switchD_00401d93_caseD_114;
  }
  if (param_2 < 0x21) {
    if (param_2 == 0x20) {
      if (((DAT_0043e9dc == 0) || (iVar3 = FUN_00407540(), iVar3 == 0)) ||
         (iVar3 = FUN_00407350(), iVar3 == 2)) {
        SetCursor((HCURSOR)0x0);
      }
      if (DAT_0043de0c == (code *)0x0) {
        return 1;
      }
      (*DAT_0043de0c)(param_1,0x20,param_3,param_4);
      return 0;
    }
    if (param_2 == 0x12) {
      FUN_00408060(in_EAX);
      LVar2 = DefWindowProcA(param_1,0x12,param_3,param_4);
      return LVar2;
    }
    goto switchD_00401d93_caseD_114;
  }
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      return 0;
    }
    if ((param_2 == 0x2b) && (*(int *)(param_4 + 0x14) != DAT_0043ea20)) {
      LVar2 = FUN_0040b4a0(*(int *)(param_4 + 0x14),param_3,param_3,DAT_0043ea20);
      return LVar2;
    }
    goto switchD_00401d93_caseD_114;
  }
  if (param_2 < 0x112) {
    if (param_2 == 0x111) {
      if (DAT_0043dde0 != (code *)0x0) {
        (*DAT_0043dde0)(param_1,0x111,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x102) {
      if (DAT_0043dde4 != (code *)0x0) {
        (*DAT_0043dde4)(param_1,0x102,param_3,param_4);
        return 0;
      }
    }
    else if (param_2 == 0x104) {
      if (DAT_0043ddec != (code *)0x0) {
        (*DAT_0043ddec)(param_1,0x104,param_3,param_4);
        return 0;
      }
    }
    else if ((param_2 == 0x106) && (DAT_0043dde8 != (code *)0x0)) {
      (*DAT_0043dde8)(param_1,0x106,param_3,param_4);
      return 0;
    }
    goto switchD_00401d93_caseD_114;
  }
  uVar1 = param_2 - 0x113;
  if (0xf2 < uVar1) goto switchD_00401d93_caseD_114;
  switch(param_2) {
  case 0x113:
    FUN_0040b440(uVar1);
    break;
  case 0x133:
    if (param_4 != DAT_0043ea20) {
      LVar2 = FUN_0040b4a0(uVar1,param_3,param_3,(uint)*(byte *)(param_2 + 0x401d49));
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
      (*pcVar4)(param_1,param_2,param_3,param_4);
      return 0;
    }
    break;
  case 0x205:
    pcVar4 = DAT_0043de00;
LAB_00401dfc:
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1,param_2,param_3,param_4);
      return 0;
    }
  }
switchD_00401d93_caseD_114:
  LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar2;
}


