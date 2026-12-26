
/* ==== FUN_00425505 @ 00425505 ==== 
 * signature: undefined __watcall FUN_00425505(void)
 * body: 00425505-0042550f
 */

void __watcall FUN_00425505(void)

{
  byte bVar1;
  byte *in_EAX;
  byte *pbVar2;
  DWORD DVar3;
  LPSTR pCVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  LPCWSTR extraout_EDX;
  size_t in_EBX;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  byte bVar12;
  
  bVar12 = 0;
  DAT_0043f968 = 0;
  DAT_0043da98 = 0xffffffff;
  DAT_0043da88 = 0xffffffff;
  pbVar2 = (byte *)FUN_00427020(in_EAX);
  if (pbVar2 == (byte *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0043f970);
    if (DVar3 != 0xffffffff) {
      DAT_0043f968 = 1;
      DAT_0043d9f0 = (LPSTR)(DAT_0043f970 * 0x3c);
      if (DAT_0043f9b6 != 0) {
        DAT_0043d9f0 = DAT_0043d9f0 + DAT_0043f9c4 * 0x3c;
      }
      pCVar4 = DAT_0043d9f0;
      if ((DAT_0043fa0a == 0) || (pCVar4 = (LPSTR)0x0, DAT_0043fa18 == 0)) {
        DAT_0043d9f4 = (char *)0x0;
        DAT_0043d9f8 = 0;
      }
      else {
        DAT_0043d9f4 = (char *)0x1;
        pCVar4 = (LPSTR)((DAT_0043fa18 - DAT_0043f9c4) * 3);
        DAT_0043d9f8 = (DAT_0043fa18 - DAT_0043f9c4) * 0x3c;
      }
      FUN_00426df0(pCVar4,(LPCWSTR)PTR_DAT_0043da80,in_EBX);
      FUN_00426df0(PTR_DAT_0043da84,extraout_EDX,in_EBX);
      PTR_DAT_0043da84[0x3f] = 0;
      PTR_DAT_0043da80[0x3f] = 0;
      return;
    }
  }
  else if (*pbVar2 != 0) {
    pbVar5 = pbVar2;
    pbVar9 = DAT_0043fa1c;
    if (DAT_0043fa1c != (byte *)0x0) {
      do {
        bVar1 = *pbVar5;
        bVar11 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_00425653:
          pbVar5 = (byte *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
          goto LAB_00425658;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar11 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_00425653;
        pbVar5 = pbVar5 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      pbVar5 = (byte *)0x0;
LAB_00425658:
      if (pbVar5 == (byte *)0x0) {
        return;
      }
    }
    FUN_0041ed70(pbVar5);
    iVar6 = -1;
    pbVar5 = pbVar2;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + (uint)bVar12 * -2 + 1;
    } while (bVar1 != 0);
    pbVar5 = (byte *)FUN_00420d40(0);
    DAT_0043fa1c = pbVar5;
    if (pbVar5 != (byte *)0x0) {
      uVar7 = 0xffffffff;
      pbVar9 = pbVar2;
      do {
        pbVar10 = pbVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pbVar10 = pbVar9 + (uint)bVar12 * -2 + 1;
        bVar1 = *pbVar9;
        pbVar9 = pbVar10;
      } while (bVar1 != 0);
      pcVar8 = (char *)~uVar7;
      pbVar9 = pbVar10 + -(int)pcVar8;
      pbVar10 = pbVar5;
      for (uVar7 = (uint)pcVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar10 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + (uint)bVar12 * -8 + 4;
        pbVar10 = pbVar10 + (uint)bVar12 * -8 + 4;
      }
      for (uVar7 = (uint)pcVar8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pbVar10 = *pbVar9;
        pbVar9 = pbVar9 + (uint)bVar12 * -2 + 1;
        pbVar10 = pbVar10 + (uint)bVar12 * -2 + 1;
      }
      pcVar8 = _strncpy(pcVar8,(char *)pbVar5,in_EBX);
      pbVar5 = pbVar2 + 3;
      PTR_DAT_0043da80[3] = 0;
      bVar12 = *pbVar5;
      if (bVar12 == 0x2d) {
        pbVar5 = pbVar2 + 4;
      }
      iVar6 = FUN_00426d50((byte *)CONCAT31((int3)((uint)pcVar8 >> 8),bVar12));
      pbVar2 = (byte *)(iVar6 * 0x19);
      DAT_0043d9f0 = (LPSTR)(iVar6 * 0xe10);
      while( true ) {
        bVar1 = *pbVar5;
        pbVar2 = (byte *)CONCAT31((int3)((uint)pbVar2 >> 8),bVar1);
        if ((bVar1 != 0x2b) && (((char)bVar1 < '0' || ('9' < (char)bVar1)))) break;
        pbVar5 = pbVar5 + 1;
      }
      if (*pbVar5 == 0x3a) {
        pbVar5 = pbVar5 + 1;
        iVar6 = FUN_00426d50(pbVar2);
        DAT_0043d9f0 = (LPSTR)((int)DAT_0043d9f0 + iVar6 * 0x3c);
        bVar1 = *pbVar5;
        for (pbVar2 = (byte *)CONCAT31((int3)((uint)(iVar6 * 0xf) >> 8),bVar1);
            ('/' < (char)bVar1 && ((char)pbVar2 < ':'));
            pbVar2 = (byte *)CONCAT31((int3)((uint)pbVar2 >> 8),bVar1)) {
          bVar1 = pbVar5[1];
          pbVar5 = pbVar5 + 1;
        }
        if (*pbVar5 == 0x3a) {
          pbVar5 = pbVar5 + 1;
          iVar6 = FUN_00426d50(pbVar2);
          DAT_0043d9f0 = (LPSTR)((int)DAT_0043d9f0 + iVar6);
          bVar1 = *pbVar5;
          while (('/' < (char)bVar1 && ((char)bVar1 < ':'))) {
            pbVar2 = pbVar5 + 1;
            pbVar5 = pbVar5 + 1;
            bVar1 = *pbVar2;
          }
        }
      }
      if (bVar12 == 0x2d) {
        DAT_0043d9f0 = (LPSTR)-(int)DAT_0043d9f0;
      }
      DAT_0043d9f4 = (char *)(int)(char)*pbVar5;
      if (DAT_0043d9f4 != (char *)0x0) {
        _strncpy(DAT_0043d9f4,PTR_DAT_0043da84,in_EBX);
        PTR_DAT_0043da84[3] = 0;
        return;
      }
      *PTR_DAT_0043da84 = 0;
    }
  }
  return;
}


