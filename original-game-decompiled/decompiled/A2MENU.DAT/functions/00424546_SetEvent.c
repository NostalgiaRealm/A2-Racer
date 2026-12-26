
/* ==== KERNEL32.DLL::SetEvent @ 00424546 ==== 
 * signature: BOOL __stdcall SetEvent(HANDLE hEvent)
 * body: 00424546-0042454b
 * thunk to: KERNEL32.DLL::SetEvent
 */

BOOL SetEvent(HANDLE hEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00424546. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEvent(hEvent);
  return BVar1;
}


