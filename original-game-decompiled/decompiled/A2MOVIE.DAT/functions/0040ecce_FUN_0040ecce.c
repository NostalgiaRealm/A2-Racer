
/* ==== FUN_0040ecce @ 0040ecce ==== 
 * signature: undefined __watcall FUN_0040ecce(void)
 * body: 0040ecce-0040eccf
 */

/* WARNING: Type propagation algorithm not settling */

int __watcall
FUN_0040ecce(LPCSTR param_1,undefined4 param_2,char param_3,int *param_4,int *param_5,int param_6,
            undefined4 param_7,int param_8)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  uint extraout_EDX_05;
  uint extraout_EDX_06;
  ushort unaff_BP;
  int *unaff_ESI;
  int iVar9;
  undefined4 unaff_EDI;
  int iVar10;
  undefined1 auStack_1c [4];
  uint uStack_18;
  uint uStack_14;
  byte abStack_10 [4];
  int *piStack_c;
  char *pcStack_4;
  
  piVar1 = FUN_0040cb00(param_1);
  if (piVar1 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    return 1000;
  }
  pcVar2 = (char *)FUN_0041e6b0((char *)&param_6,extraout_EDX,(uint)piVar1,param_4);
  piVar6 = &param_6;
  pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_00,(uint)piVar1,piVar6);
  FUN_0041e6b0(pcVar2,(uint)(auStack_1c + 2),(uint)piVar1,piVar6);
  iVar9 = 9;
  uVar5 = extraout_EDX_01;
  do {
    pcVar2 = (char *)FUN_0041e6b0((char *)&param_6,uVar5,(uint)piVar1,piVar6);
    iVar9 = iVar9 + -1;
    uVar5 = extraout_EDX_02;
  } while (iVar9 != 0);
  puVar7 = &uStack_18;
  pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_02,(uint)piVar1,(int *)puVar7);
  FUN_0041e6b0(pcVar2,(uint)&uStack_14,(uint)piVar1,(int *)puVar7);
  pcVar2 = (char *)FUN_0041e6b0((char *)abStack_10,extraout_EDX_03,(uint)piVar1,(int *)puVar7);
  pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_04,(uint)piVar1,(int *)(auStack_1c + 3));
  pcVar2 = (char *)FUN_00408060(pcVar2);
  FUN_00408060(pcVar2);
  pcVar2 = (char *)FUN_00408060((char *)(uStack_14 & 0xffff));
  uVar3 = FUN_00408060(pcVar2);
  if (abStack_10[0] < 0x18) {
    FUN_00408230((char *)CONCAT31((int3)((uint)uVar3 >> 8),abStack_10[0]));
  }
  if (param_5[2] == 1) {
    (**(code **)(*param_5 + 0x1c))();
  }
  if (param_8 == 0) {
    iVar9 = (**(code **)(*param_5 + 0x14))(uStack_18 & 0xffff,uStack_14 & 0xffff,param_7);
    if (iVar9 != 0) {
      return iVar9;
    }
  }
  else {
    iVar9 = (**(code **)(*param_5 + 0xc))(uStack_18 & 0xffff,uStack_14 & 0xffff,param_7,param_8);
    if (iVar9 != 0) {
      return iVar9;
    }
  }
  pcStack_4 = (char *)FUN_004052f0((int)param_5);
  iVar9 = 0;
  if (unaff_BP != 0) {
    do {
      pcVar2 = (char *)0x0;
      iVar10 = 0;
      if ((short)unaff_ESI != 0) {
        piVar6 = param_5 + 8;
        pcVar4 = pcStack_4;
        do {
          piVar8 = unaff_ESI;
          FUN_0041e6b0(pcVar4,(uint)&uStack_18,(uint)piVar1,unaff_ESI);
          pcVar4 = (char *)FUN_0041e6b0(auStack_1c,extraout_EDX_05,(uint)piVar1,piVar8);
          piVar8 = (int *)&stack0xffffffd5;
          uVar5 = FUN_0041e6b0(pcVar4,extraout_EDX_06,(uint)piVar1,piVar8);
          if (param_3 == ' ') {
            FUN_0041e6b0((char *)CONCAT31((int3)(uVar5 >> 8),param_3),(uint)&stack0xffffffd4,
                         (uint)piVar1,piVar8);
          }
          uVar5 = FUN_0040d310(piVar6,((uint)CONCAT11((char)unaff_EDI,(char)((uint)unaff_EDI >> 8))
                                       << 8 | (uint)auStack_1c & 0xff) << 8 | uStack_18 & 0xff);
          pcVar4 = (char *)FUN_0040d250(piVar6,(undefined4 *)(pcStack_4 + (int)pcVar2),uVar5);
          pcVar2 = pcVar2 + (int)pcVar4;
          iVar10 = iVar10 + 1;
          param_5 = piStack_c;
        } while (iVar10 < (int)((uint)unaff_ESI & 0xffff));
      }
      pcStack_4 = pcStack_4 + uStack_14;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)unaff_BP);
  }
  piVar1 = (int *)FUN_00405360(param_5,pcStack_4);
  FUN_0040cc70(piVar1);
  return 0;
}


