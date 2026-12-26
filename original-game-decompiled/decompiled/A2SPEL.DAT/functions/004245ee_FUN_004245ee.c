
/* ==== FUN_004245ee @ 004245ee ==== 
 * signature: undefined4 __fastcall FUN_004245ee(undefined4 param_1, uint param_2, undefined4 * param_3)
 * body: 004245ee-00424827
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004245ee(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  ushort uVar1;
  undefined4 in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar8;
  int iVar9;
  int extraout_EDX_01;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  byte bVar13;
  
  bVar13 = 0;
  iVar2 = FUN_00424580(in_EAX,param_2);
  pbVar10 = (byte *)(iVar2 * 0x80);
  pbVar7 = (byte *)param_3;
  pbVar12 = pbVar10 + DAT_004767a8;
  for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)pbVar12 = *(undefined4 *)pbVar7;
    pbVar7 = pbVar7 + (uint)bVar13 * -8 + 4;
    pbVar12 = pbVar12 + (uint)bVar13 * -8 + 4;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pbVar12 = *pbVar7;
    pbVar7 = pbVar7 + (uint)bVar13 * -2 + 1;
    pbVar12 = pbVar12 + (uint)bVar13 * -2 + 1;
  }
  uVar1 = CONCAT11(*(byte *)(param_3 + 0x13),0x6c);
  if ((uVar1 & 0x2000) == 0) {
    if ((*(byte *)(param_3 + 0x13) & 8) == 0) {
      iVar5 = iVar2;
      if ((uVar1 & 0x100) == 0) {
        pbVar7 = pbVar10 + DAT_004767a8 + 0x6c;
        pbVar7[0] = 0;
        pbVar7[1] = 0;
        pbVar7[2] = 0;
        pbVar7[3] = 0;
        pbVar10 = pbVar10 + DAT_004767a8 + 0x70;
        pbVar10[0] = 0x10;
        pbVar10[1] = 0;
        pbVar10[2] = 0;
        pbVar10[3] = 0;
        iVar6 = 0;
        for (uVar3 = param_3[0x16]; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1) {
          iVar6 = iVar6 + 1;
        }
        iVar5 = 0;
        for (; (uVar3 & 1) != 0; uVar3 = uVar3 >> 1) {
          iVar5 = iVar5 + 1;
        }
        iVar11 = 0;
        for (uVar3 = param_3[0x17]; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1) {
          iVar11 = iVar11 + 1;
        }
        pbVar10 = (byte *)0x0;
        for (; (uVar3 & 1) != 0; uVar3 = uVar3 >> 1) {
          pbVar10 = pbVar10 + 1;
        }
        iVar8 = 0;
        for (uVar3 = param_3[0x18]; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1) {
          iVar8 = iVar8 + 1;
        }
        iVar9 = 0;
        for (; (uVar3 & 1) != 0; uVar3 = uVar3 >> 1) {
          iVar9 = iVar9 + 1;
        }
        iVar4 = iVar2 * 0x80;
        *(int *)(iVar4 + 0x74 + DAT_004767a8) = iVar5;
        *(byte **)(DAT_004767a8 + iVar4 + 0x78) = pbVar10;
        *(int *)(iVar4 + DAT_004767a8 + 0x7c) = iVar9;
        pbVar7 = pbVar10 + iVar5;
        debugmsg(iVar11,iVar9,pbVar10);
        pbVar7 = pbVar7 + extraout_EDX_01;
        iVar9 = _DAT_00476108 + DAT_00476100 + DAT_00476104;
        iVar5 = _DAT_004596cc;
        if (DAT_004596d0 == -1) {
          if ((int)pbVar7 <= iVar9) {
            debugmsg(DAT_00476100 + DAT_00476104,iVar9,(byte *)0xffffffff);
            iVar5 = _DAT_004596cc;
            DAT_004596d0 = iVar2;
          }
        }
        else {
          iVar4 = DAT_004767a8 + DAT_004596d0 * 0x80;
          pbVar10 = (byte *)(*(int *)(iVar4 + 0x74) + *(int *)(iVar4 + 0x78) +
                            *(int *)(iVar4 + 0x7c));
          if (((((int)pbVar7 <= iVar9) && (iVar6 == _DAT_00476124)) && (iVar11 == _DAT_00476128)) &&
             (iVar8 == _DAT_0047612c)) {
            iVar6 = iVar9 - (int)pbVar10;
            if (iVar9 - (int)pbVar7 <= iVar6) {
              debugmsg(iVar9 - (int)pbVar7,iVar6,pbVar10);
              iVar5 = _DAT_004596cc;
              DAT_004596d0 = iVar2;
            }
          }
        }
      }
    }
    else {
      debugmsg((uint)uVar1,iVar2,pbVar10);
      pbVar7 = pbVar10 + DAT_004767a8 + 0x6c;
      pbVar7[0] = 1;
      pbVar7[1] = 0;
      pbVar7[2] = 0;
      pbVar7[3] = 0;
      pbVar10 = pbVar10 + DAT_004767a8 + 0x70;
      pbVar10[0] = 4;
      pbVar10[1] = 0;
      pbVar10[2] = 0;
      pbVar10[3] = 0;
      _DAT_004596c8 = extraout_EDX_00;
      iVar5 = _DAT_004596cc;
    }
  }
  else {
    debugmsg((uint)uVar1,iVar2,pbVar10);
    pbVar7 = pbVar10 + DAT_004767a8 + 0x6c;
    pbVar7[0] = 1;
    pbVar7[1] = 0;
    pbVar7[2] = 0;
    pbVar7[3] = 0;
    pbVar10 = pbVar10 + DAT_004767a8 + 0x70;
    pbVar10[0] = 8;
    pbVar10[1] = 0;
    pbVar10[2] = 0;
    pbVar10[3] = 0;
    DAT_004596c4 = extraout_EDX;
    iVar5 = _DAT_004596cc;
  }
  _DAT_004596cc = iVar5;
  return 1;
}


