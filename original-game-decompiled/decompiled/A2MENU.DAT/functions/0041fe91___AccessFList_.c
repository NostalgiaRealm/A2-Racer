
/* ==== __AccessFList_ @ 0041fe91 ==== 
 * signature: undefined __watcall __AccessFList_(void)
 * body: 0041fe91-0041fe95
 */

void __watcall __AccessFList_(void)

{
  DWORD DVar1;
  HANDLE pvVar2;
  LPSECURITY_ATTRIBUTES lpMutexAttributes;
  undefined4 *puVar3;
  
  puVar3 = &DAT_00442ac8;
  DVar1 = GetCurrentThreadId();
  if (DVar1 != DAT_00442ad0) {
    if (DAT_00442acc == (LPSECURITY_ATTRIBUTES)0x0) {
      lpMutexAttributes = DAT_00442acc;
      __AccessSemaphore_();
      if (puVar3[1] == 0) {
        pvVar2 = CreateMutexA(lpMutexAttributes,(BOOL)lpMutexAttributes,(LPCSTR)lpMutexAttributes);
        puVar3[1] = 1;
        *puVar3 = pvVar2;
      }
      __ReleaseSemaphore_();
    }
    WaitForSingleObject((HANDLE)*puVar3,0xffffffff);
    puVar3[2] = DVar1;
  }
  puVar3[3] = puVar3[3] + 1;
  return;
}


