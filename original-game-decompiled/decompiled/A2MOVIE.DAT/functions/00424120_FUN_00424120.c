
/* ==== FUN_00424120 @ 00424120 ==== 
 * signature: uint __watcall FUN_00424120(int param_1, uint param_2)
 * body: 00424120-004241b4
 */

uint __watcall FUN_00424120(int param_1,uint param_2)

{
  int iVar1;
  DWORD DVar2;
  BOOL BVar3;
  uint in_ECX;
  int in_EBX;
  ushort uStack00000004;
  undefined2 uStack00000006;
  uint in_stack_00000008;
  uint local_4;
  
  iVar1 = _uStack00000004;
  if (_uStack00000004 + 1U < 0x101) {
    return *(ushort *)(PTR_DAT_0043d3b0 + _uStack00000004 * 2) & in_stack_00000008;
  }
  if ((PTR_DAT_0043d3b0[(_uStack00000004 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
    uStack00000004 = (ushort)(byte)_uStack00000004;
    DVar2 = 1;
  }
  else {
    uStack00000004 = CONCAT11((byte)_uStack00000004,(char)((uint)_uStack00000004 >> 8));
    uStack00000006._1_1_ = SUB41(iVar1,3);
    _uStack00000004 = (uint3)uStack00000004;
    DVar2 = 2;
  }
  local_4 = in_ECX;
  BVar3 = FUN_00423cd0(DVar2,(LPCSTR)&stack0x00000004,in_EBX,(LPWORD)&local_4,1,
                       (LCID)&stack0x00000004,DVar2);
  if (BVar3 == 0) {
    return 0;
  }
  return local_4 & 0xffff & in_stack_00000008;
}


