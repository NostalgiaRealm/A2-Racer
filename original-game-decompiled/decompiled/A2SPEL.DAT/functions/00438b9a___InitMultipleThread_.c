
/* ==== __InitMultipleThread_ @ 00438b9a ==== 
 * signature: undefined __watcall __InitMultipleThread_(void)
 * body: 00438b9a-00438cb2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall __InitMultipleThread_(void)

{
  PTR_FUN_004598d8 = FUN_00438931;
  PTR_FUN_004598dc = FUN_0043893e;
  PTR___NTAddFileHandle__004598e0 = __NTAddFileHandle_;
  PTR___NTRemoveFileHandle__004598e4 = __FiniAccessH_;
  PTR_FUN_004598e8 = FUN_0043891d;
  PTR_FUN_004598ec = FUN_00438927;
  PTR_FUN_00459d3c = __AccessSemaphore_;
  PTR_FUN_00459d40 = __ReleaseSemaphore_;
  PTR_FUN_00459d44 = __CloseSemaphore_;
  PTR_FUN_004598f0 = FUN_0043896f;
  PTR_FUN_004598f4 = FUN_00438980;
  PTR_FUN_004598f8 = FUN_00438976;
  PTR_FUN_004598fc = FUN_00438987;
  PTR_FUN_00459900 = FUN_00438991;
  PTR_FUN_00459904 = FUN_00438998;
  _DAT_00483298 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
  _DAT_0048329c = 1;
  PTR_FUN_0045990c = FUN_00438a01;
  PTR_FUN_00459910 = FUN_00438b70;
  PTR_FUN_00459908 = FUN_0043899f;
  __AddThreadData_(*(undefined4 *)((int)DAT_0048100c + 0xda),(int)DAT_0048100c);
  TlsSetValue(DAT_004598d0,DAT_0048100c);
  PTR_FUN_004598d4 = __MultipleThread_;
  return;
}


