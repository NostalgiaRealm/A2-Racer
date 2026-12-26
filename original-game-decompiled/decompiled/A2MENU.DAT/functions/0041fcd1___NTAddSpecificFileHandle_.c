
/* ==== __NTAddSpecificFileHandle_ @ 0041fcd1 ==== 
 * signature: undefined __watcall __NTAddSpecificFileHandle_(undefined4 param_1, int param_2)
 * body: 0041fcd1-0041fd6c
 */

void __watcall __NTAddSpecificFileHandle_(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  HANDLE pvVar3;
  ulonglong uVar4;
  
  uVar4 = (*(code *)PTR___NullExitRtn__00435fcc)();
  pvVar3 = (HANDLE)(uVar4 >> 0x20);
  if (((pvVar3 == (HANDLE)0x0) || (uVar4 < 0x200000000)) || (pvVar3 == (HANDLE)0x2)) {
    FUN_004245b2((DWORD)uVar4,pvVar3);
  }
  iVar2 = param_2 * 4;
  if (param_2 < DAT_00442970) {
    DAT_00442974[param_2] = param_1;
  }
  else {
    DAT_00442974 = realloc_(DAT_00442974,iVar2 + 4);
    for (iVar1 = DAT_00442970 << 2; iVar1 < iVar2; iVar1 = iVar1 + 4) {
      *(undefined4 *)((int)DAT_00442974 + iVar1) = 0;
    }
    DAT_00442970 = param_2 + 1;
    DAT_00442974[param_2] = param_1;
  }
  (*(code *)PTR___NullExitRtn__00435fd0)();
  return;
}


