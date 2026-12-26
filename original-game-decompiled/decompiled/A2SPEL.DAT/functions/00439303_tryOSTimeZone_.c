
/* ==== tryOSTimeZone_ @ 00439303 ==== 
 * signature: undefined tryOSTimeZone_(void)
 * body: 00439303-004393f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tryOSTimeZone_(void)

{
  DWORD DVar1;
  undefined1 *puVar2;
  WCHAR *pWVar3;
  char cVar4;
  _TIME_ZONE_INFORMATION _Stack_bc;
  
  if (((DAT_00459de2 & 1) == 0) || ((DAT_00459de2 & 2) == 0)) {
    DAT_00459de2 = DAT_00459de2 | 2;
    DVar1 = GetTimeZoneInformation(&_Stack_bc);
    if (DVar1 != 0) {
      if (DVar1 < 2) {
        _DAT_00459d98 = 0;
      }
      else {
        if (DVar1 != 2) {
          return;
        }
        _DAT_00459d98 = 1;
        DAT_00459d94 = _Stack_bc.DaylightBias * -0x3c;
      }
      cVar4 = ' ';
      DAT_00459d90 = (_Stack_bc.StandardBias + _Stack_bc.Bias) * 0x3c;
      puVar2 = &DAT_00459d9c;
      for (pWVar3 = _Stack_bc.StandardName; *pWVar3 != L'\0'; pWVar3 = pWVar3 + 1) {
        if (cVar4 == ' ') {
          *puVar2 = (char)*pWVar3;
          puVar2 = puVar2 + 1;
        }
        cVar4 = (char)*pWVar3;
      }
      cVar4 = ' ';
      *puVar2 = 0;
      puVar2 = &DAT_00459dbb;
      for (pWVar3 = _Stack_bc.DaylightName; *pWVar3 != L'\0'; pWVar3 = pWVar3 + 1) {
        if (cVar4 == ' ') {
          *puVar2 = (char)*pWVar3;
          puVar2 = puVar2 + 1;
        }
        cVar4 = (char)*pWVar3;
      }
      *puVar2 = 0;
    }
  }
  return;
}


