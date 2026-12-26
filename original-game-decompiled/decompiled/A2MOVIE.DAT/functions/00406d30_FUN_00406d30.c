
/* ==== FUN_00406d30 @ 00406d30 ==== 
 * signature: undefined4 __watcall FUN_00406d30(void)
 * body: 00406d30-00406e7d;00406e7f-00406ec4;00406ec6-00406ee8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall FUN_00406d30(void)

{
  char *in_EAX;
  char *pcVar1;
  int iVar2;
  DWORD local_48;
  _MEMORYSTATUS local_44;
  _SYSTEM_INFO local_24;
  
  FUN_00408060(in_EAX);
  local_48 = 0x27;
  pcVar1 = (char *)GetComputerNameA(&DAT_0043e948,&local_48);
  if (pcVar1 != (char *)0x0) {
    FUN_00408060(pcVar1);
  }
  local_48 = 0x27;
  pcVar1 = (char *)GetUserNameA(&DAT_0043e978,&local_48);
  iVar2 = 0;
  if (pcVar1 != (char *)0x0) {
    iVar2 = FUN_00408060(pcVar1);
  }
  FUN_00406ba0(iVar2);
  GlobalMemoryStatus(&local_44);
  _DAT_0043e9b8 = local_44.dwTotalPhys;
  DAT_0043e9c0 = (char *)local_44.dwMemoryLoad;
  DAT_0043e9bc = local_44.dwAvailPhys;
  FUN_00408060((char *)((int)(local_44.dwTotalPhys + ((int)local_44.dwTotalPhys >> 0x1f & 0x3ffU))
                       >> 10));
  FUN_00408060((char *)((int)(DAT_0043e9bc + ((int)DAT_0043e9bc >> 0x1f & 0x3ffU)) >> 10));
  FUN_00408060(DAT_0043e9c0);
  GetSystemInfo(&local_24);
  _DAT_0043e9b4 = local_24.dwProcessorType;
  if (local_24.dwProcessorType == 0x182) {
    pcVar1 = (char *)0x0;
  }
  else if (local_24.dwProcessorType == 0x1e6) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = (char *)(local_24.dwProcessorType - 0x24a);
  }
  FUN_00408060(pcVar1);
  iVar2 = GetSystemMetrics(0x43);
  if (iVar2 == 0) {
    _DAT_0043e9b0 = 0;
  }
  else if (iVar2 == 1) {
    _DAT_0043e9b0 = 1;
  }
  else {
    if (iVar2 != 2) goto LAB_00406eab;
    _DAT_0043e9b0 = 1;
  }
  FUN_00408060((char *)0x0);
LAB_00406eab:
  pcVar1 = (char *)GetSystemMetrics(0x13);
  if (pcVar1 != (char *)0x0) {
    FUN_00408060(pcVar1);
    _DAT_0043e9a4 = 1;
  }
  pcVar1 = (char *)GetSystemMetrics(0x3f);
  if (pcVar1 != (char *)0x0) {
    FUN_00408060(pcVar1);
    _DAT_0043e9a8 = 1;
  }
  pcVar1 = (char *)GetSystemMetrics(0x49);
  if (pcVar1 != (char *)0x0) {
    FUN_00408060(pcVar1);
    _DAT_0043e9ac = 1;
  }
  return 0;
}


