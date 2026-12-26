
/* ==== tzset_ @ 0041f1bb ==== 
 * signature: undefined1 * __watcall tzset_(undefined4 param_1, undefined4 param_2)
 * body: 0041f1bb-0041f1cc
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
  
  puVar2 = getenv_((undefined8 *)&DAT_00431c20,param_2,in_EBX);
  if (puVar2 != (undefined8 *)0x0) {
    _DAT_00436430 = 0;
    uStack_20._0_2_ = 0xf1ed;
    uStack_20._2_2_ = 0x41;
    pbVar3 = parse_offset_(puVar2,&DAT_00436434);
    puVar4 = (undefined1 *)CONCAT22((short)((uint)pbVar3 >> 0x10),CONCAT11(*pbVar3,(char)pbVar3));
    if (*pbVar3 == 0) {
      DAT_00436453 = 0;
    }
    else {
      _DAT_00436430 = 1;
      local_1c = DAT_00436428 + -0xe10;
      uStack_20._0_2_ = 0xf47b;
      uStack_20._2_2_ = 0x41;
      pbVar3 = parse_offset_(pbVar3,&DAT_00436453);
      DAT_0043642c = DAT_00436428 - local_1c;
      if (*pbVar3 == 0x2c) {
        uStack_20._0_2_ = 0xf4a2;
        uStack_20._2_2_ = 0x41;
        pbVar3 = (byte *)parse_rule_(pbVar3 + 1,0x4363e0);
      }
      puVar4 = (undefined1 *)(uint)*pbVar3;
      if (puVar4 == (undefined1 *)0x2c) {
        uStack_20._0_2_ = 0xf4ba;
        uStack_20._2_2_ = 0x41;
        parse_rule_(pbVar3 + 1,0x436404);
        DAT_0043640c = DAT_0043640c - DAT_0043642c / 0xe10;
        DAT_00436408 = DAT_00436408 -
                       (int)((longlong)
                             ((ulonglong)(uint)((int)((longlong)DAT_0043642c / 0x3c) >> 0x1f) <<
                              0x20 | (longlong)DAT_0043642c / 0x3c & 0xffffffffU) % 0x3c);
        puVar4 = (undefined1 *)(DAT_0043642c / 0x3c);
        DAT_00436404 = DAT_00436404 - DAT_0043642c % 0x3c;
      }
    }
    return puVar4;
  }
  puVar4 = (undefined1 *)((uint)DAT_0043647a << 8);
  if (((DAT_0043647a & 1) == 0) || ((DAT_0043647a & 2) == 0)) {
    DAT_0043647a = DAT_0043647a | 2;
    puVar1 = (undefined1 *)GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&local_bc);
    puVar4 = (undefined1 *)0x0;
    if (puVar1 != (undefined1 *)0x0) {
      if (puVar1 < (undefined1 *)0x2) {
        _DAT_00436430 = 0;
      }
      else {
        if (puVar1 != (undefined1 *)0x2) {
          return puVar1;
        }
        _DAT_00436430 = 1;
        DAT_0043642c = in_stack_ffffffec * -0x3c;
      }
      cVar6 = ' ';
      DAT_00436428 = (local_68 + local_bc) * 0x3c;
      puVar4 = &DAT_00436434;
      for (psVar5 = local_b8; *psVar5 != 0; psVar5 = psVar5 + 1) {
        if (cVar6 == ' ') {
          *puVar4 = (char)*psVar5;
          puVar4 = puVar4 + 1;
        }
        cVar6 = (char)*psVar5;
      }
      cVar6 = ' ';
      *puVar4 = 0;
      puVar4 = &DAT_00436453;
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


