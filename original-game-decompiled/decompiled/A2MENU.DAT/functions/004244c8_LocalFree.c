
/* ==== KERNEL32.DLL::LocalFree @ 004244c8 ==== 
 * signature: HLOCAL __stdcall LocalFree(HLOCAL hMem)
 * body: 004244c8-004244cd
 * thunk to: KERNEL32.DLL::LocalFree
 */

HLOCAL LocalFree(HLOCAL hMem)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004244c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalFree(hMem);
  return pvVar1;
}


