
/* ==== FUN_004241c0 @ 004241c0 ==== 
 * signature: uint __watcall FUN_004241c0(uint param_1)
 * body: 004241c0-004242bd
 */

uint __watcall FUN_004241c0(uint param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint in_EDX;
  char *pcVar4;
  ushort uStack00000004;
  undefined2 uStack00000006;
  uint local_8 [2];
  
  if (DAT_0043f8f8 == 0) {
    if ((0x40 < (int)_uStack00000004) && ((int)_uStack00000004 < 0x5b)) {
      return (uint)(_uStack00000004 + 0x20);
    }
  }
  else {
    pcVar4 = _uStack00000004;
    if ((int)_uStack00000004 < 0x100) {
      if (DAT_0043d728 < 2) {
        uVar2 = (byte)PTR_DAT_0043d3b0[(int)_uStack00000004 * 2] & 1;
      }
      else {
        uVar2 = FUN_00424120(DAT_0043f8f8,in_EDX);
      }
      if (uVar2 == 0) {
        return (uint)pcVar4;
      }
    }
    pcVar1 = _uStack00000004;
    if ((PTR_DAT_0043d3b0[((int)pcVar4 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      uStack00000004 = (ushort)(byte)pcVar4;
      iVar3 = 1;
    }
    else {
      uStack00000004 = CONCAT11((byte)pcVar4,(char)((uint)pcVar4 >> 8));
      uStack00000006._1_1_ = SUB41(pcVar1,3);
      _uStack00000004 = (uint3)uStack00000004;
      iVar3 = 2;
    }
    iVar3 = FUN_00423aa0(DAT_0043f8f8,(uint)&stack0x00000004,pcVar4,(LPCWSTR)local_8,
                         (LPWSTR)DAT_0043f8f8,0x100,(UINT)&stack0x00000004,iVar3);
    if (iVar3 == 0) {
      return (uint)pcVar4;
    }
    if (iVar3 == 1) {
      return local_8[0] & 0xff;
    }
    _uStack00000004 = (char *)((local_8[0] >> 8 & 0xff) << 8 | local_8[0] & 0xff);
  }
  return (uint)_uStack00000004;
}


