
/* ==== tryOSTimeZone_ @ 0041f0c5 ==== 
 * signature: undefined tryOSTimeZone_(void)
 * body: 0041f0c5-0041f1ba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tryOSTimeZone_(void)

{
  DWORD DVar1;
  undefined1 *puVar2;
  WCHAR *pWVar3;
  char cVar4;
  _TIME_ZONE_INFORMATION _Stack_bc;
  
  if (((DAT_0043647a & 1) == 0) || ((DAT_0043647a & 2) == 0)) {
    DAT_0043647a = DAT_0043647a | 2;
    DVar1 = GetTimeZoneInformation(&_Stack_bc);
    if (DVar1 != 0) {
      if (DVar1 < 2) {
        _DAT_00436430 = 0;
      }
      else {
        if (DVar1 != 2) {
          return;
        }
        _DAT_00436430 = 1;
        DAT_0043642c = _Stack_bc.DaylightBias * -0x3c;
      }
      cVar4 = ' ';
      DAT_00436428 = (_Stack_bc.StandardBias + _Stack_bc.Bias) * 0x3c;
      puVar2 = &DAT_00436434;
      for (pWVar3 = _Stack_bc.StandardName; *pWVar3 != L'\0'; pWVar3 = pWVar3 + 1) {
        if (cVar4 == ' ') {
          *puVar2 = (char)*pWVar3;
          puVar2 = puVar2 + 1;
        }
        cVar4 = (char)*pWVar3;
      }
      cVar4 = ' ';
      *puVar2 = 0;
      puVar2 = &DAT_00436453;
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


