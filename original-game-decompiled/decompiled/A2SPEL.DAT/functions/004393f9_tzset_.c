
/* ==== tzset_ @ 004393f9 ==== 
 * signature: undefined1 * __watcall tzset_(undefined4 param_1, undefined4 param_2)
 * body: 004393f9-0043940a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __watcall tzset_(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  short *psVar5;
  char cVar6;
  undefined4 in_EBX;
  int local_bc;
  short local_b8 [40];
  int local_68;
  short local_64 [34];
  undefined4 uStack_20;
  int local_1c;
  int in_stack_ffffffec;
  
  puVar2 = getenv_((undefined8 *)&DAT_00456414,param_2,in_EBX);
  if (puVar2 != (undefined8 *)0x0) {
    _DAT_00459d98 = 0;
    uStack_20._0_2_ = 0x942b;
    uStack_20._2_2_ = 0x43;
    pbVar3 = parse_offset_(puVar2,&DAT_00459d9c);
    puVar4 = (undefined1 *)CONCAT22((short)((uint)pbVar3 >> 0x10),CONCAT11(*pbVar3,(char)pbVar3));
    if (*pbVar3 == 0) {
      DAT_00459dbb = 0;
    }
    else {
      _DAT_00459d98 = 1;
      local_1c = DAT_00459d90 + -0xe10;
      uStack_20._0_2_ = 0x96b9;
      uStack_20._2_2_ = 0x43;
      pbVar3 = parse_offset_(pbVar3,&DAT_00459dbb);
      DAT_00459d94 = DAT_00459d90 - local_1c;
      if (*pbVar3 == 0x2c) {
        uStack_20._0_2_ = 0x96e0;
        uStack_20._2_2_ = 0x43;
        pbVar3 = (byte *)parse_rule_(pbVar3 + 1,0x459d48);
      }
      puVar4 = (undefined1 *)(uint)*pbVar3;
      if (puVar4 == (undefined1 *)0x2c) {
        uStack_20._0_2_ = 0x96f8;
        uStack_20._2_2_ = 0x43;
        parse_rule_(pbVar3 + 1,0x459d6c);
        DAT_00459d74 = DAT_00459d74 - DAT_00459d94 / 0xe10;
        DAT_00459d70 = DAT_00459d70 -
                       (int)((longlong)
                             ((ulonglong)(uint)((int)((longlong)DAT_00459d94 / 0x3c) >> 0x1f) <<
                              0x20 | (longlong)DAT_00459d94 / 0x3c & 0xffffffffU) % 0x3c);
        puVar4 = (undefined1 *)(DAT_00459d94 / 0x3c);
        DAT_00459d6c = DAT_00459d6c - DAT_00459d94 % 0x3c;
      }
    }
    return puVar4;
  }
  puVar4 = (undefined1 *)((uint)DAT_00459de2 << 8);
  if (((DAT_00459de2 & 1) == 0) || ((DAT_00459de2 & 2) == 0)) {
    DAT_00459de2 = DAT_00459de2 | 2;
    puVar1 = (undefined1 *)GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&local_bc);
    puVar4 = (undefined1 *)0x0;
    if (puVar1 != (undefined1 *)0x0) {
      if (puVar1 < (undefined1 *)0x2) {
        _DAT_00459d98 = 0;
      }
      else {
        if (puVar1 != (undefined1 *)0x2) {
          return puVar1;
        }
        _DAT_00459d98 = 1;
        DAT_00459d94 = in_stack_ffffffec * -0x3c;
      }
      cVar6 = ' ';
      DAT_00459d90 = (local_68 + local_bc) * 0x3c;
      puVar4 = &DAT_00459d9c;
      for (psVar5 = local_b8; *psVar5 != 0; psVar5 = psVar5 + 1) {
        if (cVar6 == ' ') {
          *puVar4 = (char)*psVar5;
          puVar4 = puVar4 + 1;
        }
        cVar6 = (char)*psVar5;
      }
      cVar6 = ' ';
      *puVar4 = 0;
      puVar4 = &DAT_00459dbb;
      for (psVar5 = local_64; *psVar5 != 0; psVar5 = psVar5 + 1) {
        if (cVar6 == ' ') {
          *puVar4 = (char)*psVar5;
          puVar4 = puVar4 + 1;
        }
        cVar6 = (char)*psVar5;
      }
      *puVar4 = 0;
    }
  }
  return puVar4;
}


