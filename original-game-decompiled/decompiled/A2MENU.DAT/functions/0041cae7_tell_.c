
/* ==== tell_ @ 0041cae7 ==== 
 * signature: undefined8 __watcall tell_(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041cae7-0041cb23
 */

undefined8 * __watcall
tell_(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DWORD DVar1;
  HANDLE hFile;
  undefined8 *extraout_EDX;
  
  (*(code *)PTR___NullExitRtn__00435f9c)(param_1);
  DVar1 = SetFilePointer(hFile,0,(PLONG)0x0,1);
  if (DVar1 == 0xffffffff) {
    __set_errno_nt_((undefined8 *)0xffffffff,0xffffffff,__return_storage_ptr__);
  }
  (*(code *)PTR___NullExitRtn__00435fa0)();
  return extraout_EDX;
}


