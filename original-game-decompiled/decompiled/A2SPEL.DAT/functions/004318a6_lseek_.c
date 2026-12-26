
/* ==== lseek_ @ 004318a6 ==== 
 * signature: DWORD __watcall lseek_(void)
 * body: 004318a6-004318df
 */

DWORD __watcall lseek_(void)

{
  DWORD DVar1;
  LONG lDistanceToMove;
  HANDLE hFile;
  DWORD in_EBX;
  undefined8 uVar2;
  
  (*(code *)PTR_FUN_004598d8)();
  DVar1 = SetFilePointer(hFile,lDistanceToMove,(PLONG)0x0,in_EBX);
  uVar2 = (*(code *)PTR_FUN_004598dc)();
  if ((int)((ulonglong)uVar2 >> 0x20) == -1) {
    __set_errno_nt_((undefined8 *)uVar2,0xffffffff,DVar1);
  }
  return DVar1;
}


