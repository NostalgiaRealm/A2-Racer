
/* ==== __qread_ @ 0040ea49 ==== 
 * signature: undefined __qread_(void)
 * body: 0040ea49-0040eabc;0040eabe-0040eb5a;0040eb5c-0040eb89;0040eb8b-0040ec59;0040ec5b-0040ec8a;0040ec8c-0040ec94;0040ec96-0040eccd
 */

undefined4
__qread_(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5,
        uint param_6,uint param_7,uint param_8,uint param_9,int param_10,undefined4 param_11,
        void *param_12)

{
  LPCSTR in_EAX;
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *extraout_ECX;
  int *piVar6;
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
  void *this;
  void *this_00;
  int iVar7;
  int iVar8;
  
  piVar1 = FUN_0040cb00(in_EAX);
  if (piVar1 != (int *)0x0) {
    pcVar2 = (char *)FUN_0041e6b0(&stack0x00000034,extraout_EDX,(uint)piVar1,extraout_ECX);
    piVar6 = (int *)&stack0x00000034;
    pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_00,(uint)piVar1,piVar6);
    FUN_0041e6b0(pcVar2,(int)&param_2 + 2,(uint)piVar1,piVar6);
    iVar7 = 9;
    uVar4 = extraout_EDX_01;
    do {
      pcVar2 = (char *)FUN_0041e6b0(&stack0x00000034,uVar4,(uint)piVar1,piVar6);
      iVar7 = iVar7 + -1;
      uVar4 = extraout_EDX_02;
    } while (iVar7 != 0);
    piVar6 = (int *)&param_4;
    pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_02,(uint)piVar1,piVar6);
    FUN_0041e6b0(pcVar2,(uint)&param_6,(uint)piVar1,piVar6);
    pcVar2 = (char *)FUN_0041e6b0((char *)&param_3,extraout_EDX_03,(uint)piVar1,piVar6);
    pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_04,(uint)piVar1,(int *)((int)&param_2 + 3));
    pcVar2 = (char *)FUN_00408060(pcVar2);
    FUN_00408060(pcVar2);
    pcVar2 = (char *)FUN_00408060((char *)(param_6 & 0xffff));
    uVar3 = FUN_00408060(pcVar2);
    if ((byte)param_3 < 0x18) {
      FUN_00408230((char *)CONCAT31((int3)((uint)uVar3 >> 8),(byte)param_3));
    }
    this_00 = param_12;
    if (*(int *)((int)param_12 + 8) == 0) {
      FUN_00408230((char *)0x0);
    }
    param_5 = FUN_004052f0((int)this_00);
    param_7 = 0;
    piVar6 = param_4;
    uVar4 = extraout_EDX_05;
    if ((short)param_6 != 0) {
      do {
        iVar7 = 0;
        iVar8 = 0;
        if ((short)piVar6 != 0) {
          this = (void *)((int)this_00 + 0x20);
          do {
            pcVar2 = (char *)FUN_0041e6b0((char *)&param_9,uVar4,(uint)piVar1,piVar6);
            piVar6 = (int *)&param_8;
            pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_06,(uint)piVar1,piVar6);
            FUN_0041e6b0(pcVar2,(int)&param_2 + 1,(uint)piVar1,piVar6);
            if ((byte)param_3 == ' ') {
              FUN_0041e6b0((char *)&param_2,extraout_EDX_07,(uint)piVar1,piVar6);
            }
            uVar4 = FUN_0040d310(this,((uint)CONCAT11((char)param_2,param_2._1_1_) << 8 |
                                      param_8 & 0xff) << 8 | param_9 & 0xff);
            iVar5 = FUN_0040d250(this,(undefined4 *)(iVar7 + param_5),uVar4);
            iVar7 = iVar7 + iVar5;
            iVar8 = iVar8 + 1;
            piVar6 = param_4;
            uVar4 = extraout_EDX_08;
            this_00 = param_12;
          } while (iVar8 < (int)((uint)param_4 & 0xffff));
        }
        param_5 = param_5 + param_10;
        uVar4 = param_7 + 1;
        param_7 = uVar4;
      } while ((int)uVar4 < (int)(param_6 & 0xffff));
    }
    piVar1 = (int *)FUN_00405360(this_00,param_5);
    FUN_0040cc70(piVar1);
    return 0;
  }
  FUN_00408060((char *)0x0);
  return 1000;
}


