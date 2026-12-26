
/* ==== KERNEL32.DLL::LocalReAlloc @ 004244ce ==== 
 * signature: HLOCAL __stdcall LocalReAlloc(HLOCAL hMem, SIZE_T uBytes, UINT uFlags)
 * body: 004244ce-004244d3
 * thunk to: KERNEL32.DLL::LocalReAlloc
 */

HLOCAL LocalReAlloc(HLOCAL hMem,SIZE_T uBytes,UINT uFlags)

{
  HLOCAL pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004244ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = LocalReAlloc(hMem,uBytes,uFlags);
  return pvVar1;
}


