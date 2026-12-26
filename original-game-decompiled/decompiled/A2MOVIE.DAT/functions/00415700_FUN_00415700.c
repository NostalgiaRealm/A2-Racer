
/* ==== FUN_00415700 @ 00415700 ==== 
 * signature: undefined __watcall FUN_00415700(void)
 * body: 00415700-00415741
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00415700(void)

{
  char *pcVar1;
  MMRESULT MVar2;
  tagJOYCAPSA tStack_194;
  
  _DAT_0043ee88 = 0x34;
  _DAT_0043ee8c = 0x83;
  pcVar1 = (char *)joyGetPosEx(0,(LPJOYINFOEX)&DAT_0043ee88);
  switch(pcVar1) {
  case (char *)0x0:
    FUN_00408060(pcVar1);
    DAT_0043ef1c = 1;
    _DAT_0043ef60 = DAT_0043ee90;
    _DAT_0043ef64 = DAT_0043ee94;
    FUN_00408060(DAT_0043ee90);
    FUN_00408060(DAT_0043ee94);
    break;
  case (char *)0x2:
  case (char *)0x6:
  case (char *)0xa6:
  case (char *)0xa7:
    DAT_0043ef1c = 0;
    break;
  case (char *)0xb:
    FUN_00408230(pcVar1);
  }
  MVar2 = joyGetDevCapsA(0,&tStack_194,0x194);
  if (MVar2 == 0) {
    _DAT_0043ef68 = (char *)tStack_194.wXmax;
    _DAT_0043ef6c = (char *)tStack_194.wXmin;
    _DAT_0043ef74 = tStack_194.wYmin;
    _DAT_0043ef70 = tStack_194.wYmax;
    FUN_00408060((char *)tStack_194.wXmin);
    pcVar1 = (char *)FUN_00408060((char *)tStack_194.wXmax);
    pcVar1 = (char *)FUN_00408060(pcVar1);
    FUN_00408060(pcVar1);
  }
  _DAT_0043ee88 = 0x34;
  _DAT_0043ee8c = 0x83;
  pcVar1 = (char *)joyGetPosEx(1,(LPJOYINFOEX)&DAT_0043ee88);
  switch(pcVar1) {
  case (char *)0x0:
    FUN_00408060(pcVar1);
    DAT_0043ef78 = 1;
    _DAT_0043efbc = DAT_0043ee90;
    _DAT_0043efc0 = DAT_0043ee94;
    FUN_00408060(DAT_0043ee90);
    FUN_00408060(DAT_0043ee94);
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
  MVar2 = joyGetDevCapsA(1,&tStack_194,0x194);
  if (MVar2 == 0) {
    _DAT_0043efc4 = (char *)tStack_194.wXmax;
    _DAT_0043efc8 = (char *)tStack_194.wXmin;
    _DAT_0043efd0 = tStack_194.wYmin;
    _DAT_0043efcc = tStack_194.wYmax;
    FUN_00408060((char *)tStack_194.wXmin);
    pcVar1 = (char *)FUN_00408060((char *)tStack_194.wXmax);
    pcVar1 = (char *)FUN_00408060(pcVar1);
    FUN_00408060(pcVar1);
  }
  return;
}


