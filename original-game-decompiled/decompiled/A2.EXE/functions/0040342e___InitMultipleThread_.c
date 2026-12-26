
/* ==== __InitMultipleThread_ @ 0040342e ==== 
 * signature: undefined __watcall __InitMultipleThread_(void)
 * body: 0040342e-00403535
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall __InitMultipleThread_(void)

{
  PTR_FUN_004059f4 = FUN_004031c5;
  PTR_FUN_004059f8 = FUN_004031d2;
  PTR___NTAddFileHandle__004059fc = __NTAddFileHandle_;
  PTR___NTRemoveFileHandle__00405a00 = __FiniAccessH_;
  PTR_FUN_00405a04 = FUN_004031b1;
  PTR_FUN_00405a08 = FUN_004031bb;
  PTR_FUN_00405ac4 = __AccessSemaphore_;
  PTR_FUN_00405ac8 = __ReleaseSemaphore_;
  PTR_FUN_00405acc = __CloseSemaphore_;
  PTR_FUN_00405a0c = FUN_00403203;
  PTR_FUN_00405a10 = FUN_00403214;
  PTR_FUN_00405a14 = FUN_0040320a;
  PTR_FUN_00405a18 = FUN_0040321b;
  PTR_FUN_00405a1c = FUN_00403225;
  PTR_FUN_00405a20 = FUN_0040322c;
  _DAT_0040616c = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
  _DAT_00406170 = 1;
  PTR_FUN_00405a28 = FUN_00403295;
  PTR_FUN_00405a2c = FUN_00403404;
  PTR_FUN_00405a24 = FUN_00403233;
  __AddThreadData_(*(undefined4 *)((int)DAT_00406020 + 0xda),(int)DAT_00406020);
  TlsSetValue(DAT_004059ec,DAT_00406020);
  PTR_FUN_004059f0 = __MultipleThread_;
  return;
}


