
/* ==== xvga_get_system_info @ 0042e8eb ==== 
 * signature: longlong __watcall xvga_get_system_info(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042e8eb-0042eb02
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * __watcall
xvga_get_system_info(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int iVar4;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  byte *pbVar5;
  _SYSTEM_INFO _Stack_60;
  _MEMORYSTATUS local_3c;
  DWORD local_1c;
  
  debugmsg(__return_storage_ptr__,param_1,(byte *)param_2);
  local_1c = 0x27;
  BVar1 = GetComputerNameA(&DAT_00480ed4,&local_1c);
  if (BVar1 != 0) {
    debugmsg(BVar1,extraout_EDX,(byte *)param_2);
  }
  pbVar5 = (byte *)0x27;
  local_1c = 0x27;
  BVar1 = GetUserNameA(&DAT_00480efc,&local_1c);
  uVar2 = extraout_EDX_00;
  if (BVar1 != 0) {
    debugmsg(BVar1,extraout_EDX_00,(byte *)0x27);
    uVar2 = extraout_EDX_01;
  }
  xvga_init_drive_info((longlong *)0x1a,uVar2,(uint)pbVar5);
  GlobalMemoryStatus(&local_3c);
  _DAT_00480ec8 = local_3c.dwTotalPhys;
  DAT_00480ecc = local_3c.dwAvailPhys;
  DAT_00480ed0 = local_3c.dwMemoryLoad;
  iVar4 = (int)local_3c.dwTotalPhys >> 0x1f;
  debugmsg((int)((local_3c.dwTotalPhys + iVar4 * -0x400) - (uint)(iVar4 << 9 < 0)) >> 10,
           iVar4 * 0x400,pbVar5);
  iVar4 = (int)DAT_00480ecc >> 0x1f;
  uVar2 = debugmsg((int)((DAT_00480ecc + iVar4 * -0x400) - (uint)(iVar4 << 9 < 0)) >> 10,
                   iVar4 * 0x400,pbVar5);
  debugmsg(uVar2,extraout_EDX_02,pbVar5);
  GetSystemInfo(&_Stack_60);
  _DAT_00480ec4 = _Stack_60.dwProcessorType;
  debugmsg(_Stack_60.dwProcessorType,extraout_EDX_03,pbVar5);
  uVar3 = GetSystemMetrics(0x43);
  uVar2 = extraout_EDX_04;
  if (uVar3 == 0) {
    _DAT_00480ec0 = 0;
  }
  else if (uVar3 < 2) {
    pbVar5 = (byte *)0x1;
    _DAT_00480ec0 = 1;
  }
  else {
    if (uVar3 != 2) goto LAB_0042ea8a;
    uVar2 = 1;
    _DAT_00480ec0 = 1;
  }
  debugmsg(uVar3,uVar2,pbVar5);
LAB_0042ea8a:
  iVar4 = GetSystemMetrics(0x13);
  if (iVar4 != 0) {
    debugmsg(iVar4,extraout_EDX_05,pbVar5);
    _DAT_00480eb4 = 1;
  }
  iVar4 = GetSystemMetrics(0x3f);
  if (iVar4 != 0) {
    debugmsg(iVar4,extraout_EDX_06,pbVar5);
    _DAT_00480eb8 = 1;
  }
  iVar4 = GetSystemMetrics(0x49);
  if (iVar4 != 0) {
    debugmsg(iVar4,extraout_EDX_07,pbVar5);
    _DAT_00480ebc = 1;
  }
  return (longlong *)0x0;
}


