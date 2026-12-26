
/* ==== __qwrite_ @ 0041cd98 ==== 
 * signature: DWORD __watcall __qwrite_(undefined4 param_1, LPCVOID param_2)
 * body: 0041cd98-0041ce3d
 */

DWORD __watcall __qwrite_(longlong *param_1,LPCVOID param_2)

{
  HANDLE hFile;
  longlong *plVar1;
  DWORD DVar2;
  undefined8 *puVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  DWORD in_EBX;
  undefined8 uVar6;
  DWORD DStack_14;
  
  hFile = *(HANDLE *)(DAT_00442974 + (int)param_1 * 4);
  (*(code *)PTR___NullExitRtn__00435f9c)();
  plVar1 = __IOMode_(param_1,extraout_EDX,in_EBX);
  if ((((uint)plVar1 & 0x80) == 0) ||
     (DVar2 = SetFilePointer(hFile,0,(PLONG)0x0,2), DVar2 != 0xffffffff)) {
    if ((DAT_00436220 != (code *)0x0) && (iVar4 = (*DAT_004361f4)(), iVar4 != 0)) {
      DVar2 = (*DAT_00436220)();
      (*(code *)PTR___NullExitRtn__00435fa0)();
      return DVar2;
    }
    BVar5 = WriteFile(hFile,param_2,in_EBX,&DStack_14,(LPOVERLAPPED)0x0);
    if (BVar5 != 0) {
      if (in_EBX != DStack_14) {
        __set_errno_(0xc,extraout_EDX_00);
      }
      (*(code *)PTR___NullExitRtn__00435fa0)();
      return DStack_14;
    }
  }
  uVar6 = (*(code *)PTR___NullExitRtn__00435fa0)();
  puVar3 = __set_errno_nt_((undefined8 *)uVar6,(int)((ulonglong)uVar6 >> 0x20),in_EBX);
  return (DWORD)puVar3;
}


