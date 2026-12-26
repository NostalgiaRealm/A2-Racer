
/* ==== __Bin2String @ 00422875 ==== 
 * signature: uint __watcall __Bin2String(undefined4 param_1, int param_2)
 * body: 00422875-004228de
 */

uint __watcall __Bin2String(int *param_1,int param_2)

{
  ulonglong uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  short sVar8;
  uint uVar9;
  int in_EBX;
  undefined1 *puVar10;
  uint uStack_14;
  byte bVar7;
  
  iVar6 = *param_1;
  uStack_14 = param_1[1];
  *(undefined1 *)(param_2 + in_EBX) = 0;
  puVar10 = (undefined1 *)(param_2 + in_EBX);
  do {
    uVar9 = 0;
    if (uStack_14 == 0) {
      uVar5 = uStack_14;
      if (iVar6 != 0) goto LAB_0042289f;
      sVar4 = 0;
    }
    else {
      uVar5 = uStack_14 / 10000;
      uVar9 = uStack_14 % 10000;
LAB_0042289f:
      uVar1 = CONCAT44(uVar9,iVar6);
      iVar6 = (int)(uVar1 / 10000);
      uVar3 = (ushort)(uVar1 % 10000);
      bVar7 = (byte)(uVar3 % 100);
      bVar2 = (byte)(uVar3 / 100);
      uVar9 = (uint)CONCAT11(bVar2 / 10,bVar2 % 10);
      sVar4 = CONCAT11(bVar7 / 10,bVar7 % 10);
      uStack_14 = uVar5;
    }
    sVar8 = (short)uVar9 + 0x3030;
    puVar10[-1] = (char)(sVar4 + 0x3030);
    if (in_EBX == 1) {
      return uStack_14;
    }
    puVar10[-2] = (char)((ushort)(sVar4 + 0x3030) >> 8);
    if (in_EBX == 2) {
      return uStack_14;
    }
    puVar10[-3] = (char)sVar8;
    if (in_EBX == 3) {
      return uStack_14;
    }
    puVar10[-4] = (char)((ushort)sVar8 >> 8);
    in_EBX = in_EBX + -4;
    puVar10 = puVar10 + -4;
    if (in_EBX == 0) {
      return uStack_14;
    }
  } while( true );
}


