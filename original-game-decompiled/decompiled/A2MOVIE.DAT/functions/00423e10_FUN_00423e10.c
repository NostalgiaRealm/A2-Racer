
/* ==== FUN_00423e10 @ 00423e10 ==== 
 * signature: int __watcall FUN_00423e10(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00423e10-00423e9e
 */

int __watcall FUN_00423e10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  
  iVar1 = 0;
  if (DAT_0043f91c != (FARPROC)0x0) {
LAB_00423e60:
    if (DAT_0043f920 != (FARPROC)0x0) {
      iVar1 = (*DAT_0043f920)();
    }
    if ((iVar1 != 0) && (DAT_0043f924 != (FARPROC)0x0)) {
      iVar1 = (*DAT_0043f924)(iVar1);
    }
    iVar1 = (*DAT_0043f91c)(iVar1,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0043f91c = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_0043f91c != (FARPROC)0x0) {
      DAT_0043f920 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_0043f924 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00423e60;
    }
  }
  return 0;
}


