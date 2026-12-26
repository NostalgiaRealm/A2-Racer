
/* ==== FUN_0040f5f4 @ 0040f5f4 ==== 
 * signature: undefined __watcall FUN_0040f5f4(void)
 * body: 0040f5f4-0040f5ff
 */

char * __watcall
FUN_0040f5f4(LPCSTR param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int *extraout_ECX;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar5;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  int unaff_EBP;
  int iVar6;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  int iVar7;
  uint auStack_4c [2];
  int *piStack_44;
  char acStack_38 [4];
  int iStack_34;
  int iStack_30;
  int iStack_28;
  int iStack_24;
  char *pcStack_20;
  short sStack_1a;
  uint uStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  auStack_4c[0] = param_3;
  piVar1 = FUN_0040cb00(param_1);
  piStack_44 = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    return (char *)0x3e8;
  }
  pcVar2 = (char *)FUN_0041e6b0(acStack_38,extraout_EDX,param_3,param_4);
  pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_00,param_3,&iStack_28);
  pcVar2 = (char *)FUN_00408060(pcVar2);
  FUN_00408060(pcVar2);
  pcVar2 = (char *)FUN_00408060(pcStack_20);
  pcVar2 = (char *)FUN_00408060(pcVar2);
  if (sStack_1a != 0x18) {
    pcVar2 = (char *)FUN_00408230(pcVar2);
  }
  if ((iStack_24 < 0) || (0x800 < iStack_24)) {
    FUN_00408230(pcVar2);
  }
  if (((int)pcStack_20 < 0) || (0x800 < (int)pcStack_20)) {
    FUN_00408230(pcStack_20);
  }
  if (param_5[2] == 1) {
    (**(code **)(*param_5 + 0x1c))();
  }
  if (param_8 == 0) {
    pcVar2 = (char *)(**(code **)(*param_5 + 0x14))(iStack_24,pcStack_20,param_7);
    if (pcVar2 != (char *)0x0) {
      FUN_00408060(pcVar2);
      return pcVar2;
    }
  }
  else {
    pcVar2 = (char *)(**(code **)(*param_5 + 0xc))(iStack_24,pcStack_20,param_7,param_8);
    if (pcVar2 != (char *)0x0) {
      FUN_00408060(pcVar2);
      return pcVar2;
    }
  }
  iVar3 = FUN_004052f0((int)param_5);
  uVar5 = (param_5[3] + -1) * unaff_EBP;
  piVar4 = (int *)(iVar3 + uVar5);
  uStack_c = 0;
  iVar3 = iStack_34;
  if (0 < iStack_30) {
    do {
      iVar7 = 0;
      iVar6 = 0;
      piStack_4 = piVar4;
      if (0 < iVar3) {
        do {
          pcVar2 = (char *)FUN_0041e6b0((char *)auStack_4c,uVar5,(uint)param_5,piVar4);
          piVar4 = (int *)&stack0xffffffab;
          pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_01,(uint)param_5,piVar4);
          FUN_0041e6b0(pcVar2,(uint)auStack_8,(uint)param_5,piVar4);
          if ((*(byte *)(piVar1 + 3) & 0x20) != 0) {
            return (char *)0x3e9;
          }
          uVar5 = FUN_0040d310(param_5 + 8,
                               (uint)CONCAT11(auStack_8[0],(char)((uint)unaff_EDI >> 0x18)) << 8 |
                               auStack_4c[0] & 0xff);
          iVar3 = FUN_0040d250(param_5 + 8,(undefined4 *)(iVar7 + (int)piStack_4),uVar5);
          iVar7 = iVar7 + iVar3;
          iVar6 = iVar6 + 1;
          iVar3 = iStack_34;
          piVar4 = extraout_ECX;
          uVar5 = extraout_EDX_02;
          piVar1 = unaff_ESI;
        } while (iVar6 < iStack_34);
      }
      piVar4 = (int *)((int)piStack_4 - unaff_EBP);
      uVar5 = uStack_c + 1;
      uStack_c = uVar5;
    } while ((int)uVar5 < iStack_30);
  }
  piStack_4 = piVar4;
  piVar1 = (int *)FUN_00405360(param_5,piVar4);
  FUN_0040cc70(piVar1);
  return (char *)0x0;
}


