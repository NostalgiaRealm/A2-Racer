
/* ==== lseek_ @ 0041ca3e ==== 
 * signature: DWORD __watcall lseek_(void)
 * body: 0041ca3e-0041ca77
 */

DWORD __watcall lseek_(void)

{
  DWORD DVar1;
  LONG lDistanceToMove;
  HANDLE hFile;
  DWORD in_EBX;
  undefined8 uVar2;
  
  (*(code *)PTR___NullExitRtn__00435f9c)();
  DVar1 = SetFilePointer(hFile,lDistanceToMove,(PLONG)0x0,in_EBX);
  uVar2 = (*(code *)PTR___NullExitRtn__00435fa0)();
  if ((int)((ulonglong)uVar2 >> 0x20) == -1) {
    __set_errno_nt_((undefined8 *)uVar2,0xffffffff,DVar1);
  }
  return DVar1;
}


