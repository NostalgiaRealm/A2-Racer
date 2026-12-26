
/* ==== __FiniRtns @ 0040ed2b ==== 
 * signature: undefined __FiniRtns(void)
 * body: 0040ed2b-0040ed79
 */

/* WARNING: Type propagation algorithm not settling */

int __fastcall __FiniRtns(int *param_1,uint param_2)

{
  char *in_EAX;
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  uint extraout_EDX_04;
  uint unaff_EBX;
  int *this;
  int iVar7;
  undefined1 uStack00000010;
  undefined1 uStack00000011;
  int *in_stack_00000014;
  short sStack00000018;
  char in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  byte bStack0000002c;
  int *in_stack_00000030;
  char *in_stack_00000038;
  int in_stack_0000003c;
  int *in_stack_00000040;
  undefined4 in_stack_00000048;
  int in_stack_0000004c;
  
  pcVar1 = (char *)FUN_0041e6b0(in_EAX,param_2,unaff_EBX,param_1);
  FUN_0041e6b0(pcVar1,(int)&stack0x00000020 + 2,unaff_EBX,param_1);
  iVar7 = 9;
  uVar4 = extraout_EDX;
  do {
    pcVar1 = (char *)FUN_0041e6b0(&stack0x00000044,uVar4,unaff_EBX,param_1);
    iVar7 = iVar7 + -1;
    uVar4 = extraout_EDX_00;
  } while (iVar7 != 0);
  piVar5 = (int *)&stack0x00000024;
  pcVar1 = (char *)FUN_0041e6b0(pcVar1,extraout_EDX_00,unaff_EBX,piVar5);
  FUN_0041e6b0(pcVar1,(uint)&stack0x00000028,unaff_EBX,piVar5);
  pcVar1 = (char *)FUN_0041e6b0((char *)&stack0x0000002c,extraout_EDX_01,unaff_EBX,piVar5);
  pcVar1 = (char *)FUN_0041e6b0(pcVar1,extraout_EDX_02,unaff_EBX,(int *)((int)&stack0x00000020 + 3))
  ;
  pcVar1 = (char *)FUN_00408060(pcVar1);
  FUN_00408060(pcVar1);
  pcVar1 = (char *)FUN_00408060((char *)(in_stack_00000028 & 0xffff));
  uVar2 = FUN_00408060(pcVar1);
  if (bStack0000002c < 0x18) {
    FUN_00408230((char *)CONCAT31((int3)((uint)uVar2 >> 8),bStack0000002c));
  }
  piVar5 = in_stack_00000040;
  if (in_stack_00000040[2] == 1) {
    (**(code **)(*in_stack_00000040 + 0x1c))();
  }
  if (in_stack_0000004c == 0) {
    iVar7 = (**(code **)(*piVar5 + 0x14))();
    if (iVar7 != 0) {
      return iVar7;
    }
  }
  else {
    iVar7 = (**(code **)(*piVar5 + 0xc))();
    if (iVar7 != 0) {
      return iVar7;
    }
  }
  in_stack_00000038 = (char *)FUN_004052f0((int)piVar5);
  in_stack_0000003c = 0;
  piVar6 = in_stack_00000014;
  if (sStack00000018 != 0) {
    do {
      pcVar1 = (char *)0x0;
      iVar7 = 0;
      if ((short)piVar6 != 0) {
        this = piVar5 + 8;
        pcVar3 = in_stack_00000038;
        do {
          FUN_0041e6b0(pcVar3,(uint)&stack0x00000024,unaff_EBX,piVar6);
          pcVar3 = (char *)FUN_0041e6b0((char *)&stack0x00000020,extraout_EDX_03,unaff_EBX,piVar6);
          piVar5 = (int *)((int)&stack0x00000010 + 1);
          uVar4 = FUN_0041e6b0(pcVar3,extraout_EDX_04,unaff_EBX,piVar5);
          if (in_stack_0000001c == ' ') {
            FUN_0041e6b0((char *)CONCAT31((int3)(uVar4 >> 8),in_stack_0000001c),
                         (uint)&stack0x00000010,unaff_EBX,piVar5);
          }
          uVar4 = FUN_0040d310(this,((uint)CONCAT11(uStack00000010,uStack00000011) << 8 |
                                    in_stack_00000020 & 0xff) << 8 | in_stack_00000024 & 0xff);
          pcVar3 = (char *)FUN_0040d250(this,(undefined4 *)(in_stack_00000038 + (int)pcVar1),uVar4);
          pcVar1 = pcVar1 + (int)pcVar3;
          iVar7 = iVar7 + 1;
          piVar6 = in_stack_00000014;
          piVar5 = in_stack_00000030;
        } while (iVar7 < (int)((uint)in_stack_00000014 & 0xffff));
      }
      in_stack_00000038 = in_stack_00000038 + in_stack_00000028;
      in_stack_0000003c = in_stack_0000003c + 1;
    } while (in_stack_0000003c < (int)(_sStack00000018 & 0xffff));
  }
  piVar5 = (int *)FUN_00405360(piVar5,in_stack_00000038);
  FUN_0040cc70(piVar5);
  return 0;
}


