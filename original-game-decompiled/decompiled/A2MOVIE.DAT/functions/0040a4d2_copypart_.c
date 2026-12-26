
/* ==== copypart_ @ 0040a4d2 ==== 
 * signature: undefined copypart_(void)
 * body: 0040a4d2-0040a4d2
 */

/* WARNING: This function may have set the stack pointer */

undefined4 __fastcall copypart_(undefined4 param_1,int param_2)

{
  ATOM AVar1;
  undefined2 extraout_var;
  int iVar2;
  int nWidth;
  char *pcVar3;
  HWND pHVar4;
  int extraout_EDX;
  HWND unaff_EBX;
  HINSTANCE unaff_ESI;
  LPCSTR unaff_EDI;
  char in_CF;
  undefined8 uVar5;
  WNDCLASSA *in_stack_00000001;
  undefined8 in_stack_00000044;
  undefined8 in_stack_0000004c;
  HWND hWndParent;
  HWND hMenu;
  
  *(char *)(param_2 + -0x77) = *(char *)(param_2 + -0x77) + (char)param_2 + in_CF;
  AVar1 = RegisterClassA(in_stack_00000001);
  FUN_00408060((char *)CONCAT22(extraout_var,AVar1));
  pHVar4 = unaff_EBX;
  hWndParent = unaff_EBX;
  hMenu = unaff_EBX;
  iVar2 = GetSystemMetrics(1);
  nWidth = GetSystemMetrics((int)unaff_EBX);
  DAT_0043ea20 = CreateWindowExA(0x40000,unaff_EDI,in_stack_0000004c._1_4_,0x80000000,(int)unaff_EBX
                                 ,(int)unaff_EBX,nWidth,iVar2,hWndParent,(HMENU)hMenu,unaff_ESI,
                                 pHVar4);
  if (DAT_0043ea20 == unaff_EBX) {
    FUN_00408060((char *)DAT_0043ea20);
    return 0;
  }
  FUN_00408060((char *)DAT_0043ea20);
  ShowWindow(DAT_0043ea20,in_stack_00000044._1_4_);
  pcVar3 = (char *)UpdateWindow(DAT_0043ea20);
  uRam0043ea40 = 1;
  FUN_00408060(pcVar3);
  pcVar3 = (char *)FUN_00407170();
  FUN_00408060(pcVar3);
  pHVar4 = DAT_0043ea44;
  if (DAT_0043ea44 == unaff_EBX) {
    iVar2 = FUN_00408060((char *)DAT_0043ea44);
    iVar2 = FUN_00407190(iVar2);
    pHVar4 = (HWND)DirectDrawCreate(iVar2,0x43ea0c);
    if (pHVar4 != unaff_EBX) {
      pcVar3 = FUN_00408490((int)pHVar4);
      pHVar4 = (HWND)FUN_00408230(pcVar3);
    }
    DAT_0043ea44 = (HWND)0x1;
  }
  if (pHRam0043ea54 == unaff_EBX) {
    FUN_00408060((char *)pHVar4);
    pHVar4 = (HWND)(**(code **)(*DAT_0043ea0c + 0x50))(DAT_0043ea0c,(int3)DAT_0043ea20);
    if (pHVar4 != unaff_EBX) {
      pcVar3 = FUN_00408490((int)pHVar4);
      FUN_00408230(pcVar3);
    }
    pHRam0043ea54 = (HWND)0x1;
  }
  pHVar4 = (HWND)(**(code **)*DAT_0043ea0c)(DAT_0043ea0c,0x429858);
  if (pHVar4 != unaff_EBX) {
    pcVar3 = FUN_00408490((int)pHVar4);
    FUN_00408230(pcVar3);
  }
  FUN_004072b0();
  iVar2 = func_0x00407310(DAT_0042ec78);
  if (iVar2 == 0) {
    FUN_00408060((char *)0x0);
  }
  FUN_00408060(DAT_0042ec7c);
  uVar5 = (**(code **)(*piRam0043ea14 + 0x54))
                    (piRam0043ea14,DAT_0042ec7c,DAT_0042ec80,DAT_0042ec84,unaff_EBX,unaff_EBX);
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  if ((HWND)uVar5 != unaff_EBX) {
    pcVar3 = FUN_00408490((int)(HWND)uVar5);
    FUN_00408230(pcVar3);
    iVar2 = extraout_EDX;
  }
  FUN_00412d50(DAT_0042ec80,iVar2,(int)unaff_EBX,(int)DAT_0042ec7c);
  pcVar3 = (char *)func_0x00409e70();
  FUN_00408060(pcVar3);
  pcVar3 = (char *)func_0x00409a80();
  pcVar3 = (char *)FUN_00408060(pcVar3);
  FUN_00408060(pcVar3);
  FUN_00406d30();
  return 1;
}


