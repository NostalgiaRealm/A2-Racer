
/* ==== __parse_tz_ @ 0043940b ==== 
 * signature: undefined __parse_tz_(void)
 * body: 0043940b-00439441;00439693-00439760
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall __parse_tz_(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  _DAT_00459d98 = 0;
  pbVar1 = parse_offset_(in_EAX,&DAT_00459d9c);
  uVar3 = CONCAT22((short)((uint)pbVar1 >> 0x10),CONCAT11(*pbVar1,(char)pbVar1));
  if (*pbVar1 == 0) {
    DAT_00459dbb = 0;
  }
  else {
    _DAT_00459d98 = 1;
    iVar2 = DAT_00459d90 + -0xe10;
    pbVar1 = parse_offset_(pbVar1,&DAT_00459dbb);
    DAT_00459d94 = DAT_00459d90 - iVar2;
    if (*pbVar1 == 0x2c) {
      pbVar1 = (byte *)parse_rule_(pbVar1 + 1,0x459d48);
    }
    uVar3 = (uint)*pbVar1;
    if (uVar3 == 0x2c) {
      parse_rule_(pbVar1 + 1,0x459d6c);
      DAT_00459d74 = DAT_00459d74 - DAT_00459d94 / 0xe10;
      DAT_00459d70 = DAT_00459d70 -
                     (int)((longlong)
                           ((ulonglong)(uint)((int)((longlong)DAT_00459d94 / 0x3c) >> 0x1f) << 0x20
                           | (longlong)DAT_00459d94 / 0x3c & 0xffffffffU) % 0x3c);
      uVar3 = DAT_00459d94 / 0x3c;
      DAT_00459d6c = DAT_00459d6c - DAT_00459d94 % 0x3c;
    }
  }
  return CONCAT44(param_2,uVar3);
}


