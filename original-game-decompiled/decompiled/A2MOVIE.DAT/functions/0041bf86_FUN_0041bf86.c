
/* ==== FUN_0041bf86 @ 0041bf86 ==== 
 * signature: undefined4 __stdcall FUN_0041bf86(void)
 * body: 0041bf86-0041bfd6
 */

undefined4 FUN_0041bf86(void)

{
  SHORT SVar1;
  undefined4 in_EAX;
  HWND pHVar2;
  WPARAM unaff_EBX;
  UINT unaff_ESI;
  HWND unaff_EDI;
  LPARAM in_stack_00000020;
  
  FUN_0040c360(in_EAX);
  if (unaff_EBX != 9) {
    CallWindowProcA(DAT_0043f420,unaff_EDI,unaff_ESI,unaff_EBX,in_stack_00000020);
    return 1;
  }
  SVar1 = GetKeyState(0x10);
  if (SVar1 < 0) {
    pHVar2 = GetFocus();
    FUN_0040b550((int)pHVar2);
    return 1;
  }
  pHVar2 = GetFocus();
  FUN_0040b510((int)pHVar2);
  return 1;
}


