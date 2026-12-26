
/* ==== initConsoleHandles_ @ 0043c5e3 ==== 
 * signature: undefined __watcall initConsoleHandles_(undefined4 param_1, undefined4 param_2)
 * body: 0043c5e3-0043c64b
 */

void __watcall initConsoleHandles_(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_004598d8)(param_2);
  if (DAT_00459eb8 == (HANDLE)0xffffffff) {
    DAT_00459eb8 = CreateFileA(s_conin__00456974,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                               (HANDLE)0x0);
  }
  if (DAT_00459ebc == (HANDLE)0xffffffff) {
    DAT_00459ebc = CreateFileA(s_conout__0045697b,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                               (HANDLE)0x0);
  }
  (*(code *)PTR_FUN_004598dc)();
  return;
}


