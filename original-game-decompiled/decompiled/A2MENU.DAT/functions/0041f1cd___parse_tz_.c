
/* ==== __parse_tz_ @ 0041f1cd ==== 
 * signature: undefined __parse_tz_(void)
 * body: 0041f1cd-0041f203;0041f455-0041f522
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall __parse_tz_(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  _DAT_00436430 = 0;
  pbVar1 = parse_offset_(in_EAX,&DAT_00436434);
  uVar3 = CONCAT22((short)((uint)pbVar1 >> 0x10),CONCAT11(*pbVar1,(char)pbVar1));
  if (*pbVar1 == 0) {
    DAT_00436453 = 0;
  }
  else {
    _DAT_00436430 = 1;
    iVar2 = DAT_00436428 + -0xe10;
    pbVar1 = parse_offset_(pbVar1,&DAT_00436453);
    DAT_0043642c = DAT_00436428 - iVar2;
    if (*pbVar1 == 0x2c) {
      pbVar1 = (byte *)parse_rule_(pbVar1 + 1,0x4363e0);
    }
    uVar3 = (uint)*pbVar1;
    if (uVar3 == 0x2c) {
      parse_rule_(pbVar1 + 1,0x436404);
      DAT_0043640c = DAT_0043640c - DAT_0043642c / 0xe10;
      DAT_00436408 = DAT_00436408 -
                     (int)((longlong)
                           ((ulonglong)(uint)((int)((longlong)DAT_0043642c / 0x3c) >> 0x1f) << 0x20
                           | (longlong)DAT_0043642c / 0x3c & 0xffffffffU) % 0x3c);
      uVar3 = DAT_0043642c / 0x3c;
      DAT_00436404 = DAT_00436404 - DAT_0043642c % 0x3c;
    }
  }
  return CONCAT44(param_2,uVar3);
}


