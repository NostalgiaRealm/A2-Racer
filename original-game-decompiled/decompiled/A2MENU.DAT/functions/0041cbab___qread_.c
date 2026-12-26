
/* ==== __qread_ @ 0041cbab ==== 
 * signature: DWORD __watcall __qread_(void)
 * body: 0041cbab-0041cc1e
 */

DWORD __watcall __qread_(void)

{
  int in_EAX;
  BOOL BVar1;
  LPVOID extraout_EDX;
  DWORD extraout_EDX_00;
  LPVOID lpBuffer;
  DWORD in_EBX;
  undefined8 uVar2;
  undefined8 *puStack_c;
  
  (*(code *)PTR___NullExitRtn__00435f9c)();
  lpBuffer = extraout_EDX;
  if (DAT_0043621c != (code *)0x0) {
    uVar2 = (*DAT_004361f4)();
    lpBuffer = (LPVOID)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 != 0) {
      (*DAT_0043621c)();
      (*(code *)PTR___NullExitRtn__00435fa0)();
      return extraout_EDX_00;
    }
  }
  BVar1 = ReadFile(*(HANDLE *)(DAT_00442974 + in_EAX * 4),lpBuffer,in_EBX,(LPDWORD)&puStack_c,
                   (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    uVar2 = (*(code *)PTR___NullExitRtn__00435fa0)();
    puStack_c = __set_errno_nt_((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EBX);
  }
  else {
    (*(code *)PTR___NullExitRtn__00435fa0)();
  }
  return (DWORD)puStack_c;
}


