
/* ==== init_animations @ 0040a7e0 ==== 
 * signature: undefined init_animations(void)
 * body: 0040a7e0-0040a7e0
 */

/* WARNING: Instruction at (ram,0x0040a80c) overlaps instruction at (ram,0x0040a808)
    */

undefined4 __fastcall init_animations(undefined4 param_1,uint param_2)

{
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  ATOM AVar4;
  int in_EAX;
  undefined2 extraout_var;
  int iVar5;
  int nWidth;
  char *pcVar6;
  byte bVar7;
  int extraout_EDX;
  int *unaff_EBX;
  HINSTANCE unaff_ESI;
  LPCSTR unaff_EDI;
  undefined8 uVar8;
  HCURSOR pHStack00000024;
  HBRUSH pHStack00000028;
  LPCSTR pCStack0000002c;
  int in_stack_0000003c;
  LPCSTR in_stack_00000044;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  
  piVar2 = unaff_EBX + -0x1d2df6eb;
  iVar5 = *piVar2;
  *(char *)piVar2 = (char)*piVar2 + (char)param_1;
  if (SCARRY1((char)iVar5,(char)param_1) != (char)*piVar2 < '\0') {
    param_2 = param_2 + 1;
    pbVar1 = (byte *)(in_EAX + -0x54);
    bVar3 = *pbVar1;
    bVar7 = (byte)((uint)param_1 >> 8);
    *pbVar1 = *pbVar1 + bVar7;
    *unaff_EBX = *unaff_EBX + in_EAX + (uint)CARRY1(bVar3,bVar7);
  }
  pHStack00000024 = (HCURSOR)(in_EAX + 1);
  pCStack0000002c = (LPCSTR)(param_2 & 0xffff);
  pHStack00000028 = (HBRUSH)0x0;
  AVar4 = RegisterClassA((WNDCLASSA *)&stack0x0000000c);
  FUN_00408060((char *)CONCAT22(extraout_var,AVar4));
  lpParam = (LPVOID)0x0;
  hMenu = (HMENU)0x0;
  hWndParent = (HWND)0x0;
  iVar5 = GetSystemMetrics(1);
  nWidth = GetSystemMetrics(0);
  DAT_0043ea20 = CreateWindowExA(0x40000,unaff_EDI,in_stack_00000044,0x80080000,0,0,nWidth,iVar5,
                                 hWndParent,hMenu,unaff_ESI,lpParam);
  if (DAT_0043ea20 == (HWND)0x0) {
    FUN_00408060((char *)0x0);
    return 0;
  }
  FUN_00408060((char *)DAT_0043ea20);
  ShowWindow(DAT_0043ea20,in_stack_0000003c);
  pcVar6 = (char *)UpdateWindow(DAT_0043ea20);
  uRam0043ea40 = 1;
  FUN_00408060(pcVar6);
  pcVar6 = (char *)FUN_00407170();
  FUN_00408060(pcVar6);
  if (DAT_0043ea44 == 0) {
    iVar5 = FUN_00408060((char *)0x0);
    iVar5 = FUN_00407190(iVar5);
    iVar5 = DirectDrawCreate(iVar5,&DAT_0043ea0c,0);
    if (iVar5 != 0) {
      pcVar6 = FUN_00408490(iVar5);
      FUN_00408230(pcVar6);
    }
    DAT_0043ea44 = 1;
  }
  if (iRam0043ea54 == 0) {
    FUN_00408060((char *)0x0);
    iVar5 = (**(code **)(*DAT_0043ea0c + 0x50))(DAT_0043ea0c,DAT_0043ea20,DAT_0042ec88);
    if (iVar5 != 0) {
      pcVar6 = FUN_00408490(iVar5);
      FUN_00408230(pcVar6);
    }
    iRam0043ea54 = 1;
  }
  iVar5 = (**(code **)*DAT_0043ea0c)(DAT_0043ea0c,&DAT_00429858,0x43ea14);
  if (iVar5 != 0) {
    pcVar6 = FUN_00408490(iVar5);
    FUN_00408230(pcVar6);
  }
  FUN_004072b0();
  iVar5 = func_0x00407310(DAT_0042ec78);
  if (iVar5 == 0) {
    FUN_00408060((char *)0x0);
  }
  FUN_00408060(DAT_0042ec84);
  uVar8 = (**(code **)(*piRam0043ea14 + 0x54))
                    (piRam0043ea14,DAT_0042ec7c,DAT_0042ec80,DAT_0042ec84,0,0);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 != 0) {
    pcVar6 = FUN_00408490((int)uVar8);
    FUN_00408230(pcVar6);
    iVar5 = extraout_EDX;
  }
  FUN_00412d50(DAT_0042ec80,iVar5,(int)unaff_EBX,DAT_0042ec7c);
  pcVar6 = (char *)func_0x00409e70();
  FUN_00408060(pcVar6);
  pcVar6 = (char *)func_0x00409a80();
  pcVar6 = (char *)FUN_00408060(pcVar6);
  FUN_00408060(pcVar6);
  FUN_00406d30();
  return 1;
}


