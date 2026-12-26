
/* ==== FUN_00415c2a @ 00415c2a ==== 
 * signature: undefined __watcall FUN_00415c2a(void)
 * body: 00415c2a-00415c9f;00415ca1-00415ce0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00415c2a(void)

{
  MMRESULT MVar1;
  int in_EBX;
  
  if (DAT_0043ef1c != 0) {
    _DAT_0043ee88 = 0x34;
    _DAT_0043ee8c = 0x83;
    MVar1 = joyGetPosEx(0,(LPJOYINFOEX)&DAT_0043ee88);
    if (MVar1 == 0) {
      FUN_00415b30(DAT_0043eea8,DAT_0043ee90,in_EBX,(byte)DAT_0043ee94);
    }
    else {
      FUN_00415ae0(MVar1);
    }
  }
  if (DAT_0043ef78 != 0) {
    _DAT_0043ee88 = 0x34;
    _DAT_0043ee8c = 0x83;
    MVar1 = joyGetPosEx(1,(LPJOYINFOEX)&DAT_0043ee88);
    if (MVar1 != 0) {
      FUN_00415ae0(MVar1);
      return;
    }
    FUN_00415b30(DAT_0043eea8,DAT_0043ee90,in_EBX,(byte)DAT_0043ee94);
  }
  return;
}


