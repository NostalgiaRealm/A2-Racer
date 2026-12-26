
/* ==== tell_ @ 004319c3 ==== 
 * signature: undefined8 __watcall tell_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004319c3-004319ff
 */

undefined8 * __watcall
tell_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DWORD DVar1;
  HANDLE hFile;
  undefined8 *extraout_EDX;
  
  (*(code *)PTR_FUN_004598d8)(param_1);
  DVar1 = SetFilePointer(hFile,0,(PLONG)0x0,1);
  if (DVar1 == 0xffffffff) {
    __set_errno_nt_((undefined8 *)0xffffffff,0xffffffff,__return_storage_ptr__);
  }
  (*(code *)PTR_FUN_004598dc)();
  return extraout_EDX;
}


