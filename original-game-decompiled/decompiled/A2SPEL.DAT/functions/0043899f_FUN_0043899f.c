
/* ==== FUN_0043899f @ 0043899f ==== 
 * signature: undefined __watcall FUN_0043899f(void)
 * body: 0043899f-004389a3
 */

void __watcall FUN_0043899f(void)

{
  DWORD DVar1;
  HANDLE pvVar2;
  LPSECURITY_ATTRIBUTES lpMutexAttributes;
  undefined4 *puVar3;
  
  puVar3 = &DAT_004832b8;
  DVar1 = GetCurrentThreadId();
  if (DVar1 != DAT_004832c0) {
    if (DAT_004832bc == (LPSECURITY_ATTRIBUTES)0x0) {
      lpMutexAttributes = DAT_004832bc;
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


