
/* ==== FUN_0041b79b @ 0041b79b ==== 
 * signature: undefined4 __stdcall FUN_0041b79b(HWND param_1, uint param_2, HDC param_3, HWND param_4)
 * body: 0041b79b-0041b8b8
 */

undefined4 FUN_0041b79b(HWND param_1,uint param_2,HDC param_3,HWND param_4)

{
  SHORT SVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  HWND pHVar8;
  int *extraout_EDX;
  undefined4 extraout_EDX_00;
  
  iVar2 = FUN_0040c030(in_EAX);
  iVar3 = FUN_0040c080(iVar2);
  iVar4 = FUN_0040c250();
  FUN_00417390();
  puVar5 = (undefined1 *)FUN_004173a0(*(int *)(iVar3 + 0xc));
  if (param_2 < 0x15) {
    if (param_2 == 0x14) {
      return 1;
    }
    if (param_2 == 7) {
      *(undefined4 *)(iVar3 + 0x4c) = 1;
      FUN_00407510();
      FUN_0041af50((int *)(iVar2 * 7),extraout_EDX);
      FUN_00407560();
      uVar7 = switchD_0041b8b2::caseD_a();
      return uVar7;
    }
    puVar5 = (undefined1 *)(param_2 - 8);
    if (puVar5 == (undefined1 *)0x0) {
      *(undefined4 *)(iVar3 + 0x4c) = 0;
      piVar6 = (int *)FUN_00407510();
      FUN_0041af50(piVar6,(int *)(iVar4 + iVar2 * 0x1c));
      FUN_00407560();
      uVar7 = switchD_0041b8b2::caseD_a();
      return uVar7;
    }
  }
  else if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_0040c360(puVar5);
      puVar5 = (undefined1 *)((int)&param_3[-3].unused + 3);
      switch(param_3) {
      case (HDC)0x9:
        SVar1 = GetKeyState(0x10);
        if (-1 < SVar1) {
          pHVar8 = GetFocus();
          FUN_0040b510((int)pHVar8);
          return 1;
        }
        pHVar8 = GetFocus();
        FUN_0040b550((int)pHVar8);
        return 1;
      case (HDC)0xd:
      case (HDC)0x23:
      case (HDC)0x24:
      case (HDC)0x25:
      case (HDC)0x26:
      case (HDC)0x27:
      case (HDC)0x28:
      case (HDC)0x2d:
      case (HDC)0x2e:
        iVar2 = FUN_00407510();
        FUN_0041b190(iVar2,param_1);
        FUN_00407560();
        return 1;
      }
    }
    else if (param_2 == 0x2b) {
      FUN_00407510();
      FUN_0041af50((int *)(iVar4 + iVar2 * 0x1c),(int *)(iVar2 * 7));
      FUN_00407560();
      return 1;
    }
  }
  else if (param_2 < 0x134) {
    if (param_2 == 0x133) {
      uVar7 = FUN_0041be50(param_3,param_4);
      return uVar7;
    }
    if (param_2 == 0x102) {
      FUN_00407510();
      iVar2 = FUN_0041b190((int)param_3,extraout_EDX_00);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_00407560();
      uVar7 = switchD_0041b8b2::caseD_a();
      return uVar7;
    }
    puVar5 = (undefined1 *)(param_2 - 0x104);
    if (puVar5 == (undefined1 *)0x0) {
      FUN_0040c360(param_3);
      uVar7 = switchD_0041b8b2::caseD_a();
      return uVar7;
    }
  }
  else if (param_2 == 0x204) {
    return 0;
  }
  FUN_004173a0((int)puVar5);
  CallWindowProcA(DAT_0043f288,param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  return 1;
}


