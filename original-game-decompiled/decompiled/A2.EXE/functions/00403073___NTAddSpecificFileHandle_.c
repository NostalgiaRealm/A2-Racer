
/* ==== __NTAddSpecificFileHandle_ @ 00403073 ==== 
 * signature: undefined __watcall __NTAddSpecificFileHandle_(undefined4 param_1, int param_2)
 * body: 00403073-0040310e
 */

void __watcall __NTAddSpecificFileHandle_(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  HANDLE pvVar3;
  ulonglong uVar4;
  
  uVar4 = (*(code *)PTR_FUN_00405a24)();
  pvVar3 = (HANDLE)(uVar4 >> 0x20);
  if (((pvVar3 == (HANDLE)0x0) || (uVar4 < 0x200000000)) || (pvVar3 == (HANDLE)0x2)) {
    FUN_00404942((DWORD)uVar4,pvVar3);
  }
  iVar2 = param_2 * 4;
  if (param_2 < DAT_00406034) {
    DAT_00406038[param_2] = param_1;
  }
  else {
    DAT_00406038 = realloc_(DAT_00406038,iVar2 + 4);
    for (iVar1 = DAT_00406034 << 2; iVar1 < iVar2; iVar1 = iVar1 + 4) {
      *(undefined4 *)((int)DAT_00406038 + iVar1) = 0;
    }
    DAT_00406034 = param_2 + 1;
    DAT_00406038[param_2] = param_1;
  }
  (*(code *)PTR_FUN_00405a28)();
  return;
}


