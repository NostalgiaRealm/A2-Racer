
/* ==== FUN_004073d0 @ 004073d0 ==== 
 * signature: undefined __watcall FUN_004073d0(void)
 * body: 004073d0-004074c4
 */

void __watcall FUN_004073d0(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 in_EDX;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  uint local_8;
  uint local_4;
  
  local_8 = 0xff;
  local_4 = 0xff;
  if (DAT_0042e124 == 1) {
    DAT_0043e9fc = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    if (DAT_0043e9fc == (HCURSOR)0x0) {
      FUN_00408230((char *)0x0);
    }
  }
  else if (DAT_0042e124 == 2) {
    uVar1 = 0;
    if (DAT_0042e11c == -1) {
      uVar1 = FUN_00408230((char *)0x0);
      in_EDX = extraout_EDX;
    }
    DAT_0043ea00 = (int *)FUN_00409030(uVar1,in_EDX);
    if (DAT_0043ee30 == 0) {
      local_4 = 0xff;
    }
    else {
      local_4 = FUN_00411460((uint)DAT_0043ea00,extraout_EDX_00);
    }
    local_8 = local_4;
    iVar2 = (**(code **)(*DAT_0043ea00 + 0x74))(DAT_0043ea00,8,&local_8);
    if (iVar2 != 0) {
      pcVar3 = FUN_00408490(iVar2);
      FUN_00408230(pcVar3);
      DAT_0043e9dc = 1;
      return;
    }
  }
  DAT_0043e9dc = 1;
  return;
}


