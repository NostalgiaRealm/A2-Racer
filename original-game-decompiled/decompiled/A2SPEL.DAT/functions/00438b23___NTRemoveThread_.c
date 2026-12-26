
/* ==== __NTRemoveThread_ @ 00438b23 ==== 
 * signature: undefined __watcall __NTRemoveThread_(void)
 * body: 00438b23-00438b6f
 */

void __watcall __NTRemoveThread_(void)

{
  int in_EAX;
  LPVOID pvVar1;
  undefined4 extraout_EDX;
  HANDLE hObject;
  
  if (DAT_004598d0 != 0xffffffff) {
    pvVar1 = TlsGetValue(DAT_004598d0);
    if (pvVar1 != (LPVOID)0x0) {
      hObject = *(HANDLE *)((int)pvVar1 + 0xde);
      __RemoveThreadData_(*(undefined4 *)((int)pvVar1 + 0xda),extraout_EDX);
      TlsSetValue(DAT_004598d0,(LPVOID)0x0);
      if ((hObject != (HANDLE)0x0) && (in_EAX != 0)) {
        CloseHandle(hObject);
      }
    }
  }
  return;
}


