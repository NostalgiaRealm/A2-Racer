
/* ==== USER32.DLL::TranslateAcceleratorA @ 0040489a ==== 
 * signature: int __stdcall TranslateAcceleratorA(HWND hWnd, HACCEL hAccTable, LPMSG lpMsg)
 * body: 0040489a-0040489f
 * thunk to: USER32.DLL::TranslateAcceleratorA
 */

int TranslateAcceleratorA(HWND hWnd,HACCEL hAccTable,LPMSG lpMsg)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040489a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = TranslateAcceleratorA(hWnd,hAccTable,lpMsg);
  return iVar1;
}


