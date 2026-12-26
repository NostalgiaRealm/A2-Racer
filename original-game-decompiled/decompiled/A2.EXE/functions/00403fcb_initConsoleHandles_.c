
/* ==== initConsoleHandles_ @ 00403fcb ==== 
 * signature: undefined initConsoleHandles_(void)
 * body: 00403fcb-00403fcb
 */

void __fastcall initConsoleHandles_(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_004059f4)(param_2,param_1);
  if (pvRam00405c3c == (HANDLE)0xffffffff) {
    pvRam00405c3c =
         CreateFileA((LPCSTR)0x4053f8,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  }
  if (pvRam00405c40 == (HANDLE)0xffffffff) {
    pvRam00405c40 =
         CreateFileA((LPCSTR)0x4053ff,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  }
  (*(code *)PTR_FUN_004059f8)();
  return;
}


