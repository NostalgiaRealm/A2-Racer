
/* ==== switchD_0041b8b2::caseD_9 @ 0041b8b9 ==== 
 * signature: undefined4 __stdcall caseD_9(void)
 * body: 0041b8b9-0041b8fd
 */

undefined4 switchD_0041b8b2::caseD_9(void)

{
  SHORT SVar1;
  HWND pHVar2;
  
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


