
/* ==== USER32.DLL::wsprintfA @ 00404960 ==== 
 * signature: int __cdecl wsprintfA(LPSTR param_1, LPCSTR param_2, ...)
 * body: 00404960-00404965
 * thunk to: USER32.DLL::wsprintfA
 */

int __cdecl wsprintfA(LPSTR param_1,LPCSTR param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00404960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wsprintfA(param_1,param_2);
  return iVar1;
}


