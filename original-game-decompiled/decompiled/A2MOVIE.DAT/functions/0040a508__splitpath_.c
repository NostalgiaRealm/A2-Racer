
/* ==== _splitpath_ @ 0040a508 ==== 
 * signature: undefined _splitpath_(void)
 * body: 0040a508-0040a508
 */

undefined4 _splitpath_(HWND param_1,HMENU param_2,HINSTANCE param_3,LPVOID param_4)

{
  undefined4 in_EAX;
  char *pcVar1;
  int iVar2;
  HWND pHVar3;
  int extraout_EDX;
  HWND unaff_EBX;
  LPCSTR unaff_EDI;
  char in_CF;
  undefined8 uVar4;
  int unaff_retaddr;
  int in_stack_00000054;
  LPCSTR in_stack_0000005c;
  
  DAT_0043ea20 = CreateWindowExA(0x40000,unaff_EDI,in_stack_0000005c,0x80000000,(int)unaff_EBX,
                                 (int)unaff_EBX,CONCAT31((int3)((uint)in_EAX >> 8),-in_CF),
                                 unaff_retaddr,param_1,param_2,param_3,param_4);
  if (DAT_0043ea20 == unaff_EBX) {
    FUN_00408060((char *)DAT_0043ea20);
    return 0;
  }
  FUN_00408060((char *)DAT_0043ea20);
  ShowWindow(DAT_0043ea20,in_stack_00000054);
  pcVar1 = (char *)UpdateWindow(DAT_0043ea20);
  uRam0043ea40 = 1;
  FUN_00408060(pcVar1);
  pcVar1 = (char *)FUN_00407170();
  FUN_00408060(pcVar1);
  pHVar3 = DAT_0043ea44;
  if (DAT_0043ea44 == unaff_EBX) {
    iVar2 = FUN_00408060((char *)DAT_0043ea44);
    FUN_00407190(iVar2);
    pHVar3 = (HWND)DirectDrawCreate();
    if (pHVar3 != unaff_EBX) {
      pcVar1 = FUN_00408490((int)pHVar3);
      pHVar3 = (HWND)FUN_00408230(pcVar1);
    }
    DAT_0043ea44 = (HWND)0x1;
  }
  if (pHRam0043ea54 == unaff_EBX) {
    FUN_00408060((char *)pHVar3);
    pHVar3 = (HWND)(**(code **)(*DAT_0043ea0c + 0x50))();
    if (pHVar3 != unaff_EBX) {
      pcVar1 = FUN_00408490((int)pHVar3);
      FUN_00408230(pcVar1);
    }
    pHRam0043ea54 = (HWND)0x1;
  }
  pHVar3 = (HWND)(**(code **)*DAT_0043ea0c)();
  if (pHVar3 != unaff_EBX) {
    pcVar1 = FUN_00408490((int)pHVar3);
    FUN_00408230(pcVar1);
  }
  FUN_004072b0();
  iVar2 = func_0x00407310();
  if (iVar2 == 0) {
    FUN_00408060((char *)0x0);
  }
  FUN_00408060(DAT_0042ec7c);
  uVar4 = (**(code **)(*piRam0043ea14 + 0x54))(piRam0043ea14,DAT_0042ec7c,DAT_0042ec80,DAT_0042ec84)
  ;
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  if ((HWND)uVar4 != unaff_EBX) {
    pcVar1 = FUN_00408490((int)(HWND)uVar4);
    FUN_00408230(pcVar1);
    iVar2 = extraout_EDX;
  }
  FUN_00412d50(DAT_0042ec80,iVar2,(int)unaff_EBX,(int)DAT_0042ec7c);
  pcVar1 = (char *)func_0x00409e70();
  FUN_00408060(pcVar1);
  pcVar1 = (char *)func_0x00409a80();
  pcVar1 = (char *)FUN_00408060(pcVar1);
  FUN_00408060(pcVar1);
  FUN_00406d30();
  return 1;
}


