
/* ==== __NTAddSpecificFileHandle_ @ 004387df ==== 
 * signature: undefined __watcall __NTAddSpecificFileHandle_(undefined4 param_1, int param_2)
 * body: 004387df-0043887a
 */

void __watcall __NTAddSpecificFileHandle_(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  HANDLE pvVar3;
  ulonglong uVar4;
  
  uVar4 = (*(code *)PTR_FUN_00459908)();
  pvVar3 = (HANDLE)(uVar4 >> 0x20);
  if (((pvVar3 == (HANDLE)0x0) || (uVar4 < 0x200000000)) || (pvVar3 == (HANDLE)0x2)) {
    FUN_00440712((DWORD)uVar4,pvVar3);
  }
  iVar2 = param_2 * 4;
  if (param_2 < DAT_00483160) {
    DAT_00483164[param_2] = param_1;
  }
  else {
    DAT_00483164 = realloc_(DAT_00483164,iVar2 + 4);
    for (iVar1 = DAT_00483160 << 2; iVar1 < iVar2; iVar1 = iVar1 + 4) {
      *(undefined4 *)((int)DAT_00483164 + iVar1) = 0;
    }
    DAT_00483160 = param_2 + 1;
    DAT_00483164[param_2] = param_1;
  }
  (*(code *)PTR_FUN_0045990c)();
  return;
}


