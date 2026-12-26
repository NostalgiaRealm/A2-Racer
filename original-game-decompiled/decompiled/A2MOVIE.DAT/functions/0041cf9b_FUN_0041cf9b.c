
/* ==== FUN_0041cf9b @ 0041cf9b ==== 
 * signature: undefined4 __watcall FUN_0041cf9b(HWND param_1, uint param_2, WPARAM param_3, LPARAM param_4)
 * body: 0041cf9b-0041cf9f
 */

undefined4 __watcall FUN_0041cf9b(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  SHORT SVar1;
  HWND pHVar2;
  int iVar3;
  undefined4 extraout_EDX;
  HWND in_stack_00000004;
  uint in_stack_00000008;
  WPARAM in_stack_0000000c;
  LPARAM in_stack_00000010;
  tagPAINTSTRUCT tStack_40;
  
  if (in_stack_00000008 < 0x10) {
    if (in_stack_00000008 == 0xf) {
      BeginPaint(in_stack_00000004,&tStack_40);
      EndPaint(in_stack_00000004,&tStack_40);
      return 1;
    }
    if (in_stack_00000008 == 7) {
      SVar1 = GetKeyState(0x10);
      if (SVar1 < 0) {
        pHVar2 = GetFocus();
        FUN_0040b550((int)pHVar2);
      }
      else {
        pHVar2 = GetFocus();
        FUN_0040b510((int)pHVar2);
      }
    }
  }
  else if (in_stack_00000008 < 0x2c) {
    if (in_stack_00000008 == 0x2b) {
      return 1;
    }
    if (in_stack_00000008 == 0x14) {
      return 1;
    }
  }
  else if (in_stack_00000008 < 0x105) {
    if (in_stack_00000008 == 0x104) {
      FUN_0040c360(param_1);
    }
    else if (in_stack_00000008 == 0x100) {
      FUN_0040c360(param_1);
    }
  }
  else if (in_stack_00000008 == 0x201) {
    iVar3 = FUN_0040c030(0);
    FUN_0040b590(iVar3,extraout_EDX);
  }
  else if (in_stack_00000008 == 0x204) {
    return 1;
  }
  CallWindowProcA(DAT_0043f494,in_stack_00000004,in_stack_00000008,in_stack_0000000c,
                  in_stack_00000010);
  return 1;
}


