
/* ==== _endthread_ @ 00414a5a ==== 
 * signature: undefined __watcall _endthread_(void)
 * body: 00414a5a-00414a60;00414a62-00414a67;00414a69-00414aa6;00414aa8-00414b39;00414b3b-00414b67
 */

void __watcall _endthread_(void)

{
  undefined4 in_EAX;
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 in_EDX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar5;
  byte *pbVar6;
  int unaff_EBP;
  byte *pbVar7;
  undefined1 *puVar8;
  uint local_8;
  uint local_4;
  
  DAT_0043ee74 = (int *)FUN_00409030(in_EAX,in_EDX);
  if (DAT_0043ee30 == 0) {
    local_4 = 0xff;
    local_8 = 0xff;
  }
  else if (DAT_0043ee30 == 1) {
    local_8 = FUN_00411460((uint)DAT_0043ee74,extraout_EDX);
    local_4 = local_8;
  }
  iVar1 = (**(code **)(*DAT_0043ee74 + 0x74))(DAT_0043ee74,8,&local_8);
  if (iVar1 != 0) {
    pcVar2 = FUN_00408490(iVar1);
    FUN_00408230(pcVar2);
  }
  pbVar3 = (byte *)FUN_00408db0((int *)&stack0xffffffe8);
  puVar8 = &DAT_00435880;
  uVar5 = extraout_EDX_00;
  do {
    iVar1 = 0;
    pbVar6 = pbVar3;
    pbVar7 = pbVar3;
    do {
      if (DAT_0043ee30 == 0) {
        piVar4 = (int *)(uint)(byte)puVar8[iVar1];
        *pbVar7 = puVar8[iVar1];
        pbVar7 = pbVar7 + 1;
      }
      else {
        piVar4 = (int *)(DAT_0043ee30 + -1);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)FUN_00411460(0,(uint)(byte)puVar8[iVar1]);
          *(short *)pbVar6 = (short)piVar4;
          pbVar6 = pbVar6 + 2;
          uVar5 = extraout_EDX_01;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 8);
    puVar8 = puVar8 + 8;
    pbVar3 = pbVar3 + unaff_EBP;
  } while ((int)puVar8 < 0x4358c0);
  initrandnext_(piVar4,uVar5);
  return;
}


