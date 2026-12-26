
/* ==== __RegisterThreadDataSize_ @ 0040ed7a ==== 
 * signature: undefined __RegisterThreadDataSize_(void)
 * body: 0040ed7a-0040ed8e;0040ed90-0040ee0d;0040ee0f-0040eeb5
 */

/* WARNING: Type propagation algorithm not settling */

int __fastcall
__RegisterThreadDataSize_
          (int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          int *param_6,uint param_7,char param_8,uint param_9,uint param_10,uint param_11,
          undefined4 param_12,int *param_13,undefined4 param_14,char *param_15,int param_16,
          int *param_17,undefined4 param_18,undefined4 param_19,int param_20)

{
  char *in_EAX;
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint unaff_EBX;
  int *this;
  
  FUN_0041e6b0(in_EAX,param_2,unaff_EBX,param_1);
  pcVar1 = (char *)FUN_0041e6b0((char *)&param_12,extraout_EDX,unaff_EBX,param_1);
  pcVar1 = (char *)FUN_0041e6b0(pcVar1,extraout_EDX_00,unaff_EBX,(int *)((int)&param_9 + 3));
  pcVar1 = (char *)FUN_00408060(pcVar1);
  FUN_00408060(pcVar1);
  pcVar1 = (char *)FUN_00408060((char *)(param_11 & 0xffff));
  uVar2 = FUN_00408060(pcVar1);
  if ((byte)param_12 < 0x18) {
    FUN_00408230((char *)CONCAT31((int3)((uint)uVar2 >> 8),(byte)param_12));
  }
  piVar6 = param_17;
  if (param_17[2] == 1) {
    (**(code **)(*param_17 + 0x1c))();
  }
  if (param_20 == 0) {
    iVar3 = (**(code **)(*piVar6 + 0x14))();
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  else {
    iVar3 = (**(code **)(*piVar6 + 0xc))(param_10 & 0xffff);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  param_15 = (char *)FUN_004052f0((int)piVar6);
  param_16 = 0;
  piVar7 = param_6;
  if ((short)param_7 != 0) {
    do {
      pcVar1 = (char *)0x0;
      iVar3 = 0;
      if ((short)piVar7 != 0) {
        this = piVar6 + 8;
        pcVar4 = param_15;
        do {
          FUN_0041e6b0(pcVar4,(uint)&param_10,unaff_EBX,piVar7);
          pcVar4 = (char *)FUN_0041e6b0((char *)&param_9,extraout_EDX_01,unaff_EBX,piVar7);
          piVar6 = (int *)((int)&param_5 + 1);
          uVar5 = FUN_0041e6b0(pcVar4,extraout_EDX_02,unaff_EBX,piVar6);
          if (param_8 == ' ') {
            FUN_0041e6b0((char *)CONCAT31((int3)(uVar5 >> 8),param_8),(uint)&param_5,unaff_EBX,
                         piVar6);
          }
          uVar5 = FUN_0040d310(this,((uint)CONCAT11((undefined1)param_5,param_5._1_1_) << 8 |
                                    param_9 & 0xff) << 8 | param_10 & 0xff);
          pcVar4 = (char *)FUN_0040d250(this,(undefined4 *)(param_15 + (int)pcVar1),uVar5);
          pcVar1 = pcVar1 + (int)pcVar4;
          iVar3 = iVar3 + 1;
          piVar7 = param_6;
          piVar6 = param_13;
        } while (iVar3 < (int)((uint)param_6 & 0xffff));
      }
      param_15 = param_15 + param_11;
      param_16 = param_16 + 1;
    } while (param_16 < (int)(param_7 & 0xffff));
  }
  piVar6 = (int *)FUN_00405360(piVar6,param_15);
  FUN_0040cc70(piVar6);
  return 0;
}


