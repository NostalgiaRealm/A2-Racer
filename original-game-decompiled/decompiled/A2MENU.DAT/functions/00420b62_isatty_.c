
/* ==== isatty_ @ 00420b62 ==== 
 * signature: longlong __watcall isatty_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00420b62-00420ba2
 */

longlong * __watcall isatty_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  DWORD DVar1;
  HANDLE hFile;
  
  (*(code *)PTR___NullExitRtn__00435f9c)(param_1);
  DVar1 = GetFileType(hFile);
  if (DVar1 == 2) {
    (*(code *)PTR___NullExitRtn__00435fa0)();
    return (longlong *)0x1;
  }
  (*(code *)PTR___NullExitRtn__00435fa0)();
  return (longlong *)0x0;
}


