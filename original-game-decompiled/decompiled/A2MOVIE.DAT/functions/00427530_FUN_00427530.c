
/* ==== FUN_00427530 @ 00427530 ==== 
 * signature: undefined4 __watcall FUN_00427530(void)
 * body: 00427530-004275a9
 */

undefined4 __watcall FUN_00427530(void)

{
  LPCWSTR lpWideCharStr;
  uint cbMultiByte;
  LPSTR lpMultiByteStr;
  uint *puVar1;
  int extraout_EDX;
  int *piVar2;
  
  lpWideCharStr = (LPCWSTR)*DAT_0043f544;
  piVar2 = DAT_0043f544;
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  while (((cbMultiByte = WideCharToMultiByte(1,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                             (LPBOOL)0x0), cbMultiByte != 0 &&
          (lpMultiByteStr = (LPSTR)FUN_00420d40(cbMultiByte), lpMultiByteStr != (LPSTR)0x0)) &&
         (puVar1 = (uint *)WideCharToMultiByte(1,0,(LPCWSTR)*piVar2,-1,lpMultiByteStr,cbMultiByte,
                                               (LPCSTR)0x0,(LPBOOL)0x0), puVar1 != (uint *)0x0))) {
    FUN_004278b0(puVar1,extraout_EDX);
    lpWideCharStr = (LPCWSTR)piVar2[1];
    piVar2 = piVar2 + 1;
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
  }
  return 0xffffffff;
}


