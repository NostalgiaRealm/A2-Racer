
/* ==== FUN_0041beb4 @ 0041beb4 ==== 
 * signature: undefined4 __stdcall FUN_0041beb4(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 0041beb4-0041bf68;0041bfd7-0041bff7
 */

undefined4 FUN_0041beb4(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  SHORT SVar1;
  undefined4 uVar2;
  char *pcVar3;
  HWND pHVar4;
  HWND in_EDX;
  char local_2 [2];
  
  if (param_2 < 0x2c) {
    if (param_2 == 0x2b) {
      return 1;
    }
    if ((param_2 == 7) || (param_2 == 8)) {
      InvalidateRect(param_1,(RECT *)0x0,1);
      PostMessageA(param_1,0xf,0,0);
      uVar2 = switchD_0041bf62::caseD_3();
      return uVar2;
    }
  }
  else if (param_2 < 0x134) {
    if (param_2 == 0x133) {
      uVar2 = FUN_0041be50((HDC)param_4,in_EDX);
      return uVar2;
    }
    if (param_2 == 0x100) {
      FUN_0040c360(0);
      if (param_3 == (HDC)0x9) {
        SVar1 = GetKeyState(0x10);
        if (-1 < SVar1) {
          pHVar4 = GetFocus();
          FUN_0040b510((int)pHVar4);
          return 1;
        }
        pHVar4 = GetFocus();
        FUN_0040b550((int)pHVar4);
        return 1;
      }
    }
    else if (param_2 == 0x102) {
      switch((char)param_3) {
      case '\x03':
      case '\b':
      case '\x16':
      case '\x18':
        break;
      default:
        pcVar3 = _strstr((char *)((char)param_3 + -3),local_2);
        if (pcVar3 == (char *)0x0) {
          return 0;
        }
      }
    }
    else if (param_2 == 0x104) {
      FUN_0040c360(0);
      uVar2 = switchD_0041bf62::caseD_3();
      return uVar2;
    }
  }
  else if (param_2 == 0x204) {
    return 0;
  }
  CallWindowProcA(DAT_0043f420,param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  return 1;
}


