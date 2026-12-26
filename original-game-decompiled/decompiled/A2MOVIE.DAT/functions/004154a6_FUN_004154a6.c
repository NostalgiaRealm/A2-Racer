
/* ==== FUN_004154a6 @ 004154a6 ==== 
 * signature: char __watcall FUN_004154a6(void)
 * body: 004154a6-004154ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __watcall FUN_004154a6(void)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = '\0';
  _DAT_0043ee88 = 0x34;
  _DAT_0043ee8c = 0x83;
  pcVar1 = (char *)joyGetPosEx(0,(LPJOYINFOEX)&DAT_0043ee88);
  switch(pcVar1) {
  case (char *)0x0:
    DAT_0043ef1c = 1;
    break;
  case (char *)0x2:
  case (char *)0x6:
  case (char *)0xa6:
  case (char *)0xa7:
    DAT_0043ef1c = 0;
    break;
  case (char *)0xb:
    cVar2 = '\0';
    FUN_00408230(pcVar1);
  }
  pcVar1 = (char *)joyGetPosEx(1,(LPJOYINFOEX)&DAT_0043ee88);
  switch(pcVar1) {
  case (char *)0x0:
    DAT_0043ef78 = 1;
    break;
  case (char *)0x2:
  case (char *)0x6:
  case (char *)0xa6:
  case (char *)0xa7:
    DAT_0043ef78 = 0;
    break;
  case (char *)0xb:
    FUN_00408230(pcVar1);
  }
  if (DAT_0043ef1c != 0) {
    cVar2 = '\x01';
  }
  if (DAT_0043ef78 != 0) {
    cVar2 = cVar2 + '\x02';
  }
  return cVar2;
}


