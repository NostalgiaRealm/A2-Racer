
/* ==== KERNEL32.DLL::SetEvent @ 004405f2 ==== 
 * signature: BOOL __stdcall SetEvent(HANDLE hEvent)
 * body: 004405f2-004405f7
 * thunk to: KERNEL32.DLL::SetEvent
 */

BOOL SetEvent(HANDLE hEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004405f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEvent(hEvent);
  return BVar1;
}


