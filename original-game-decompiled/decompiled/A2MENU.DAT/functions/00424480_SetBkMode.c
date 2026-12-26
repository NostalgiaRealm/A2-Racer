
/* ==== GDI32.DLL::SetBkMode @ 00424480 ==== 
 * signature: int __stdcall SetBkMode(HDC hdc, int mode)
 * body: 00424480-00424485
 * thunk to: GDI32.DLL::SetBkMode
 */

int SetBkMode(HDC hdc,int mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetBkMode(hdc,mode);
  return iVar1;
}


