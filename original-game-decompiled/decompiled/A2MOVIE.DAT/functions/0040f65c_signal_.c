
/* ==== signal_ @ 0040f65c ==== 
 * signature: undefined signal_(void)
 * body: 0040f65c-0040f740;0040f742-0040f78b
 */

char * __fastcall
signal_(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6,
       uint param_7)

{
  char *in_EAX;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *extraout_ECX;
  uint uVar5;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint unaff_EBX;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_0000003c;
  char *in_stack_00000040;
  undefined4 in_stack_00000044;
  uint in_stack_00000054;
  undefined1 in_stack_00000058;
  int *in_stack_0000005c;
  int *in_stack_00000064;
  undefined4 in_stack_0000006c;
  int in_stack_00000070;
  
  pcVar1 = (char *)FUN_0041e6b0(in_EAX,param_2,unaff_EBX,param_1);
  pcVar1 = (char *)FUN_00408060(pcVar1);
  FUN_00408060(pcVar1);
  pcVar1 = (char *)FUN_00408060(in_stack_00000040);
  pcVar1 = (char *)FUN_00408060(pcVar1);
  if (in_stack_00000044._2_2_ != 0x18) {
    pcVar1 = (char *)FUN_00408230(pcVar1);
  }
  if ((in_stack_0000003c < 0) || (0x800 < in_stack_0000003c)) {
    FUN_00408230(pcVar1);
  }
  if (((int)in_stack_00000040 < 0) || (0x800 < (int)in_stack_00000040)) {
    FUN_00408230(in_stack_00000040);
  }
  piVar3 = in_stack_00000064;
  if (in_stack_00000064[2] == 1) {
    (**(code **)(*in_stack_00000064 + 0x1c))();
  }
  if (in_stack_00000070 == 0) {
    pcVar1 = (char *)(**(code **)(*piVar3 + 0x14))(in_stack_0000003c);
    if (pcVar1 != (char *)0x0) {
      FUN_00408060(pcVar1);
      return pcVar1;
    }
  }
  else {
    pcVar1 = (char *)(**(code **)(*piVar3 + 0xc))(in_stack_0000003c,in_stack_00000040);
    if (pcVar1 != (char *)0x0) {
      FUN_00408060(pcVar1);
      return pcVar1;
    }
  }
  iVar2 = FUN_004052f0((int)piVar3);
  uVar5 = (piVar3[3] + -1) * param_6;
  piVar4 = (int *)(iVar2 + uVar5);
  in_stack_00000054 = 0;
  iVar2 = in_stack_0000002c;
  if (0 < in_stack_00000030) {
    do {
      iVar7 = 0;
      iVar6 = 0;
      in_stack_0000005c = piVar4;
      if (0 < iVar2) {
        do {
          pcVar1 = (char *)FUN_0041e6b0((char *)&param_7,uVar5,(uint)piVar3,piVar4);
          piVar4 = (int *)((int)&param_4 + 3);
          pcVar1 = (char *)FUN_0041e6b0(pcVar1,extraout_EDX,(uint)piVar3,piVar4);
          FUN_0041e6b0(pcVar1,(uint)&stack0x00000058,(uint)piVar3,piVar4);
          if ((*(byte *)(unaff_ESI + 0xc) & 0x20) != 0) {
            return (char *)0x3e9;
          }
          uVar5 = FUN_0040d310(piVar3 + 8,
                               (uint)CONCAT11(in_stack_00000058,param_4._3_1_) << 8 | param_7 & 0xff
                              );
          iVar2 = FUN_0040d250(piVar3 + 8,(undefined4 *)(iVar7 + (int)in_stack_0000005c),uVar5);
          iVar7 = iVar7 + iVar2;
          iVar6 = iVar6 + 1;
          iVar2 = in_stack_0000002c;
          piVar4 = extraout_ECX;
          uVar5 = extraout_EDX_00;
          unaff_ESI = param_5;
        } while (iVar6 < in_stack_0000002c);
      }
      piVar4 = (int *)((int)in_stack_0000005c - param_6);
      uVar5 = in_stack_00000054 + 1;
      in_stack_00000054 = uVar5;
    } while ((int)uVar5 < in_stack_00000030);
  }
  in_stack_0000005c = piVar4;
  piVar3 = (int *)FUN_00405360(piVar3,piVar4);
  FUN_0040cc70(piVar3);
  return (char *)0x0;
}


