
/* ==== FUN_0041eb6a @ 0041eb6a ==== 
 * signature: undefined __watcall FUN_0041eb6a(int * param_1)
 * body: 0041eb6a-0041ec9b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_0041eb6a(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  int in_EBX;
  int *in_stack_00000004;
  _SYSTEMTIME local_cc;
  _SYSTEMTIME local_bc;
  _TIME_ZONE_INFORMATION local_ac;
  
  GetLocalTime(&local_bc);
  GetSystemTime(&local_cc);
  if (local_cc.wMinute == DAT_0043f57a) {
    if (local_cc.wHour == DAT_0043f578) {
      if (local_cc.wDay == DAT_0043f576) {
        if (local_cc.wMonth == DAT_0043f572) {
          if (local_cc.wYear == DAT_0043f570) goto LAB_0041ec3f;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_ac);
  if (DVar1 == 0xffffffff) {
    DAT_0043f568 = 0xffffffff;
  }
  else if (((DVar1 == 2) && (local_ac.DaylightDate.wMonth != 0)) && (local_ac.DaylightBias != 0)) {
    DAT_0043f568 = 1;
  }
  else {
    DAT_0043f568 = 0;
  }
  DAT_0043f570 = local_cc.wYear;
  DAT_0043f572 = local_cc.wMonth;
  _DAT_0043f574 = local_cc.wDayOfWeek;
  DAT_0043f576 = local_cc.wDay;
  DAT_0043f578 = local_cc.wHour;
  DAT_0043f57a = local_cc.wMinute;
  _DAT_0043f57c = local_cc.wSecond;
  DAT_0043f57c_2 = local_cc.wMilliseconds;
LAB_0041ec3f:
  iVar2 = FUN_00422ae0((uint)local_bc.wMonth,(uint)local_bc.wDay,in_EBX,(uint)local_bc.wYear,
                       (uint)local_bc.wYear,(uint)local_bc.wMonth,(uint)local_bc.wDay);
  if (in_stack_00000004 != (int *)0x0) {
    *in_stack_00000004 = iVar2;
  }
  return;
}


