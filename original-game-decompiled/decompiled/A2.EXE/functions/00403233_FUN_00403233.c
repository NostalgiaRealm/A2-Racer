
/* ==== FUN_00403233 @ 00403233 ==== 
 * signature: undefined __watcall FUN_00403233(void)
 * body: 00403233-00403237
 */

void __watcall FUN_00403233(void)

{
  DWORD DVar1;
  HANDLE pvVar2;
  LPSECURITY_ATTRIBUTES lpMutexAttributes;
  undefined4 *puVar3;
  
  puVar3 = &DAT_0040618c;
  DVar1 = GetCurrentThreadId();
  if (DVar1 != DAT_00406194) {
    if (DAT_00406190 == (LPSECURITY_ATTRIBUTES)0x0) {
      lpMutexAttributes = DAT_00406190;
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


