
/* ==== __NTRemoveThread_ @ 004033b7 ==== 
 * signature: undefined __watcall __NTRemoveThread_(void)
 * body: 004033b7-00403403
 */

void __watcall __NTRemoveThread_(void)

{
  int in_EAX;
  LPVOID pvVar1;
  undefined4 extraout_EDX;
  HANDLE hObject;
  
  if (DAT_004059ec != 0xffffffff) {
    pvVar1 = TlsGetValue(DAT_004059ec);
    if (pvVar1 != (LPVOID)0x0) {
      hObject = *(HANDLE *)((int)pvVar1 + 0xde);
      __RemoveThreadData_(*(undefined4 *)((int)pvVar1 + 0xda),extraout_EDX);
      TlsSetValue(DAT_004059ec,(LPVOID)0x0);
      if ((hObject != (HANDLE)0x0) && (in_EAX != 0)) {
        CloseHandle(hObject);
      }
    }
  }
  return;
}


