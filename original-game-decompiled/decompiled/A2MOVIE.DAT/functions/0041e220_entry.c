
/* ==== entry @ 0041e220 ==== 
 * signature: undefined __watcall entry(void)
 * body: 0041e220-0041e369;0041e3a6-0041e3b4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall entry(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  HMODULE pHVar4;
  UINT UVar5;
  byte *pbVar6;
  void **ppvVar8;
  undefined4 uVar9;
  _STARTUPINFOA local_60;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  byte *pbVar7;
  
  ppvVar8 = &ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &DAT_00429310;
  pcStack_10 = FUN_00420a48;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff88;
  ExceptionList = &local_14;
  DVar2 = GetVersion();
  _DAT_0043f52c = DVar2 >> 8 & 0xff;
  _DAT_0043f528 = DVar2 & 0xff;
  _DAT_0043f524 = _DAT_0043f528 * 0x100 + _DAT_0043f52c;
  _DAT_0043f520 = DVar2 >> 0x10;
  iVar3 = FUN_00420a00();
  if (iVar3 == 0) {
    FUN_0041e3f0((undefined *)0x0);
  }
  local_8 = 0;
  FUN_00420800();
  FUN_004207f0();
  DAT_00440b90 = (byte *)GetCommandLineA();
  DAT_0043f508 = FUN_004201b0();
  if ((DAT_0043f508 == (LPSTR)0x0) || (DAT_00440b90 == (byte *)0x0)) {
    FUN_0041e570(0);
  }
  FUN_0041ff00();
  FUN_0041fe10();
  FUN_0041e540();
  pbVar6 = DAT_00440b90;
  if (*DAT_00440b90 == 0x22) {
    while( true ) {
      pbVar7 = pbVar6;
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar6;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar3 = FUN_0041fdb0((uint)bVar1);
      if (iVar3 != 0) {
        pbVar6 = pbVar7 + 2;
      }
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar7 + 2;
    }
  }
  else {
    for (; 0x20 < *pbVar6; pbVar6 = pbVar6 + 1) {
    }
  }
  for (; (*pbVar6 != 0 && (*pbVar6 < 0x21)); pbVar6 = pbVar6 + 1) {
  }
  local_60.dwFlags = 0;
  GetStartupInfoA(&local_60);
  uVar9 = 0;
  pHVar4 = GetModuleHandleA((LPCSTR)0x0);
  UVar5 = FUN_00401000((int)pHVar4,uVar9,(char *)pbVar6);
  FUN_0041e570(UVar5);
  *ppvVar8 = local_14;
  return;
}


