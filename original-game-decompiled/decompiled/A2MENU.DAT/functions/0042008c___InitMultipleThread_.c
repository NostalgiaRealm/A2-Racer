
/* ==== __InitMultipleThread_ @ 0042008c ==== 
 * signature: undefined __watcall __InitMultipleThread_(void)
 * body: 0042008c-004201a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall __InitMultipleThread_(void)

{
  PTR___NullExitRtn__00435f9c = __AccessFileH_;
  PTR___NullExitRtn__00435fa0 = __ReleaseFileH_;
  PTR___DefInitAccessH__00435fa4 = __InitAccessH_;
  PTR___DefFiniAccessH__00435fa8 = __FiniAccessH_;
  PTR___NullExitRtn__00435fac = __AccessIOB_;
  PTR___NullExitRtn__00435fb0 = __ReleaseIOB_;
  PTR_nullSema4Rtn__004364f0 = __AccessSemaphore_;
  PTR_nullSema4Rtn__004364f4 = __ReleaseSemaphore_;
  PTR_nullSema4Rtn__004364f8 = __CloseSemaphore_;
  PTR___NullExitRtn__00435fb4 = __AccessNHeap_;
  PTR___NullExitRtn__00435fb8 = __AccessFHeap_;
  PTR___NullExitRtn__00435fbc = __ReleaseNHeap_;
  PTR___NullExitRtn__00435fc0 = __ReleaseFHeap_;
  PTR___NullExitRtn__00435fc4 = __AccessTDList_;
  PTR___NullExitRtn__00435fc8 = __ReleaseTDList_;
  _DAT_00442aa8 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
  _DAT_00442aac = 1;
  PTR___NullExitRtn__00435fd0 = __ReleaseFList_;
  PTR___NullExitRtn__00435fd4 = __ThreadExit_;
  PTR___NullExitRtn__00435fcc = __AccessFList_;
  __AddThreadData_(*(undefined4 *)((int)DAT_00442884 + 0xda),(int)DAT_00442884);
  TlsSetValue(DAT_00435f94,DAT_00442884);
  PTR___SingleThread__00435f98 = __MultipleThread_;
  return;
}


