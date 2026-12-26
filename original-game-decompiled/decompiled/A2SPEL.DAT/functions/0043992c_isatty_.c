
/* ==== isatty_ @ 0043992c ==== 
 * signature: longlong __watcall isatty_(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0043992c-0043996c
 */

longlong * __watcall isatty_(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  DWORD DVar1;
  HANDLE hFile;
  
  (*(code *)PTR_FUN_004598d8)(param_1);
  DVar1 = GetFileType(hFile);
  if (DVar1 == 2) {
    (*(code *)PTR_FUN_004598dc)();
    return (longlong *)0x1;
  }
  (*(code *)PTR_FUN_004598dc)();
  return (longlong *)0x0;
}


