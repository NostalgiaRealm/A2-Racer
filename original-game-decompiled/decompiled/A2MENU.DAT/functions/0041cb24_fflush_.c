
/* ==== fflush_ @ 0041cb24 ==== 
 * signature: ulonglong __watcall fflush_(ulonglong * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0041cb24-0041cb33
 */

ulonglong * __watcall
fflush_(ulonglong *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  DWORD DVar1;
  undefined4 *extraout_ECX;
  undefined4 *puVar2;
  DWORD extraout_EDX;
  ulonglong *puVar3;
  int iVar4;
  LPCVOID pvVar5;
  
  if (__return_storage_ptr__ == (ulonglong *)0x0) {
    flushall_((undefined8 *)0x0,param_1,param_2);
    return (ulonglong *)0x0;
  }
  (*(code *)PTR___NullExitRtn__00435f9c)();
  puVar3 = (ulonglong *)0x0;
  puVar2 = extraout_ECX;
  if ((*(byte *)((int)extraout_ECX + 0xd) & 0x10) == 0) {
    if ((extraout_ECX[2] != 0) &&
       (*(byte *)(extraout_ECX + 3) = *(byte *)(extraout_ECX + 3) & 0xef,
       (*(byte *)((int)extraout_ECX + 0xd) & 0x20) == 0)) {
      DVar1 = 0;
      if (extraout_ECX[1] != 0) {
        DVar1 = lseek_();
      }
      if (DVar1 == 0xffffffff) {
        *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) | 0x20;
        puVar3 = (ulonglong *)0xffffffff;
      }
    }
  }
  else {
    *(byte *)((int)extraout_ECX + 0xd) = *(byte *)((int)extraout_ECX + 0xd) & 0xef;
    if (((*(byte *)(extraout_ECX + 3) & 2) != 0) &&
       (pvVar5 = (LPCVOID)extraout_ECX[2], pvVar5 != (LPCVOID)0x0)) {
      iVar4 = extraout_ECX[1];
      while ((iVar4 != 0 && (puVar3 == (ulonglong *)0x0))) {
        DVar1 = __qwrite_(puVar2[4],pvVar5);
        if (DVar1 == 0xffffffff) {
          *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) | 0x20;
          puVar3 = (ulonglong *)0xffffffff;
        }
        else if (DVar1 == 0) {
          __set_errno_(0xc,0);
          puVar3 = (ulonglong *)0xffffffff;
          *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) | 0x20;
          DVar1 = extraout_EDX;
        }
        pvVar5 = (LPCVOID)((int)pvVar5 + DVar1);
        iVar4 = iVar4 - DVar1;
      }
    }
  }
  *puVar2 = puVar2[2];
  puVar2[1] = 0;
  (*(code *)PTR___NullExitRtn__00435fa0)();
  return puVar3;
}


