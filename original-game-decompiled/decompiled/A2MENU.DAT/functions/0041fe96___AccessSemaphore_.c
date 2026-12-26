
/* ==== __AccessSemaphore_ @ 0041fe96 ==== 
 * signature: undefined __watcall __AccessSemaphore_(void)
 * body: 0041fe96-0041fef2
 */

void __watcall __AccessSemaphore_(void)

{
  undefined4 *in_EAX;
  DWORD DVar1;
  HANDLE pvVar2;
  LPSECURITY_ATTRIBUTES lpMutexAttributes;
  
  DVar1 = GetCurrentThreadId();
  if (DVar1 != in_EAX[2]) {
    lpMutexAttributes = (LPSECURITY_ATTRIBUTES)in_EAX[1];
    if (lpMutexAttributes == (LPSECURITY_ATTRIBUTES)0x0) {
      __AccessSemaphore_();
      if (in_EAX[1] == 0) {
        pvVar2 = CreateMutexA(lpMutexAttributes,(BOOL)lpMutexAttributes,(LPCSTR)lpMutexAttributes);
        in_EAX[1] = 1;
        *in_EAX = pvVar2;
      }
      __ReleaseSemaphore_();
    }
    WaitForSingleObject((HANDLE)*in_EAX,0xffffffff);
    in_EAX[2] = DVar1;
  }
  in_EAX[3] = in_EAX[3] + 1;
  return;
}


