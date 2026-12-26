
/* ==== __qread_ @ 0043194f ==== 
 * signature: DWORD __watcall __qread_(void)
 * body: 0043194f-004319c2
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
  
  (*(code *)PTR_FUN_004598d8)();
  lpBuffer = extraout_EDX;
  if (DAT_00459b58 != (code *)0x0) {
    uVar2 = (*DAT_00459b30)();
    lpBuffer = (LPVOID)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 != 0) {
      (*DAT_00459b58)();
      (*(code *)PTR_FUN_004598dc)();
      return extraout_EDX_00;
    }
  }
  BVar1 = ReadFile(*(HANDLE *)(DAT_00483164 + in_EAX * 4),lpBuffer,in_EBX,(LPDWORD)&puStack_c,
                   (LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    uVar2 = (*(code *)PTR_FUN_004598dc)();
    puStack_c = __set_errno_nt_((undefined8 *)uVar2,(int)((ulonglong)uVar2 >> 0x20),in_EBX);
  }
  else {
    (*(code *)PTR_FUN_004598dc)();
  }
  return (DWORD)puStack_c;
}


