
/* ==== initConsoleHandles_ @ 0042124a ==== 
 * signature: undefined __watcall initConsoleHandles_(undefined4 param_1, undefined4 param_2)
 * body: 0042124a-004212b2
 */

void __watcall initConsoleHandles_(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR___NullExitRtn__00435f9c)(param_2);
  if (DAT_00436688 == (HANDLE)0xffffffff) {
    DAT_00436688 = CreateFileA(s_conin__00431e6c,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                               (HANDLE)0x0);
  }
  if (DAT_0043668c == (HANDLE)0xffffffff) {
    DAT_0043668c = CreateFileA(s_conout__00431e73,0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                               (HANDLE)0x0);
  }
  (*(code *)PTR___NullExitRtn__00435fa0)();
  return;
}


