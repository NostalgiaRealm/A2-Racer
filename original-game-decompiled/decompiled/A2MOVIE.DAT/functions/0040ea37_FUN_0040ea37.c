
/* ==== FUN_0040ea37 @ 0040ea37 ==== 
 * signature: undefined __watcall FUN_0040ea37(void)
 * body: 0040ea37-0040ea48
 */

undefined4 __watcall
FUN_0040ea37(LPCSTR param_1,undefined4 param_2,undefined4 param_3,int *param_4,void *param_5,
            int param_6)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int **ppiVar7;
  uint *puVar8;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  uint extraout_EDX_05;
  uint extraout_EDX_06;
  uint extraout_EDX_07;
  uint extraout_EDX_08;
  int iVar9;
  int iVar10;
  char cStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined4 uStack_21;
  int *piStack_1c;
  int iStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  int iStack_4;
  
  piVar1 = FUN_0040cb00(param_1);
  if (piVar1 != (int *)0x0) {
    pcVar2 = (char *)FUN_0041e6b0((char *)&param_6,extraout_EDX,(uint)piVar1,param_4);
    piVar6 = &param_6;
    pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_00,(uint)piVar1,piVar6);
    FUN_0041e6b0(pcVar2,(uint)&uStack_22,(uint)piVar1,piVar6);
    iVar9 = 9;
    uVar4 = extraout_EDX_01;
    do {
      pcVar2 = (char *)FUN_0041e6b0((char *)&param_6,uVar4,(uint)piVar1,piVar6);
      iVar9 = iVar9 + -1;
      uVar4 = extraout_EDX_02;
    } while (iVar9 != 0);
    ppiVar7 = &piStack_1c;
    pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_02,(uint)piVar1,(int *)ppiVar7);
    FUN_0041e6b0(pcVar2,(uint)&uStack_14,(uint)piVar1,(int *)ppiVar7);
    pcVar2 = (char *)FUN_0041e6b0((char *)((int)&uStack_21 + 1),extraout_EDX_03,(uint)piVar1,
                                  (int *)ppiVar7);
    pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_04,(uint)piVar1,&uStack_21);
    pcVar2 = (char *)FUN_00408060(pcVar2);
    FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060((char *)(uStack_14 & 0xffff));
    uVar3 = FUN_00408060(pcVar2);
    if (uStack_21._1_1_ < 0x18) {
      FUN_00408230((char *)CONCAT31((int3)((uint)uVar3 >> 8),uStack_21._1_1_));
    }
    if (*(int *)((int)param_5 + 8) == 0) {
      FUN_00408230((char *)0x0);
    }
    iStack_18 = FUN_004052f0((int)param_5);
    uStack_10 = 0;
    piVar6 = piStack_1c;
    uVar4 = extraout_EDX_05;
    if ((short)uStack_14 != 0) {
      do {
        iVar9 = 0;
        iVar10 = 0;
        if ((short)piVar6 != 0) {
          do {
            pcVar2 = (char *)FUN_0041e6b0((char *)&uStack_8,uVar4,(uint)piVar1,piVar6);
            puVar8 = &uStack_c;
            pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_06,(uint)piVar1,(int *)puVar8);
            FUN_0041e6b0(pcVar2,(uint)&uStack_23,(uint)piVar1,(int *)puVar8);
            if (uStack_21._1_1_ == ' ') {
              FUN_0041e6b0(&cStack_24,extraout_EDX_07,(uint)piVar1,(int *)puVar8);
            }
            uVar4 = FUN_0040d310((void *)((int)param_5 + 0x20),
                                 ((uint)CONCAT11(cStack_24,uStack_23) << 8 | uStack_c & 0xff) << 8 |
                                 uStack_8 & 0xff);
            iVar5 = FUN_0040d250((void *)((int)param_5 + 0x20),(undefined4 *)(iVar9 + iStack_18),
                                 uVar4);
            iVar9 = iVar9 + iVar5;
            iVar10 = iVar10 + 1;
            piVar6 = piStack_1c;
            uVar4 = extraout_EDX_08;
          } while (iVar10 < (int)((uint)piStack_1c & 0xffff));
        }
        iStack_18 = iStack_18 + iStack_4;
        uVar4 = uStack_10 + 1;
        uStack_10 = uVar4;
      } while ((int)uVar4 < (int)(uStack_14 & 0xffff));
    }
    piVar1 = (int *)FUN_00405360(param_5,iStack_18);
    FUN_0040cc70(piVar1);
    return 0;
  }
  FUN_00408060((char *)0x0);
  return 1000;
}


