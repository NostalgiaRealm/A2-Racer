
/* ==== FUN_0040ecd0 @ 0040ecd0 ==== 
 * signature: int __watcall FUN_0040ecd0(int * param_1, LPCSTR param_2, undefined4 param_3, int param_4)
 * body: 0040ecd0-0040ecdf;0040ece1-0040ed2a
 */

/* WARNING: Type propagation algorithm not settling */

int __watcall FUN_0040ecd0(int *param_1,LPCSTR param_2,undefined4 param_3,int param_4)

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
  int *in_stack_00000004;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  undefined1 auStack_1c [4];
  uint local_18;
  uint local_14;
  byte local_10 [4];
  int *piStack_c;
  char *pcStack_4;
  
  piVar1 = FUN_0040cb00((LPCSTR)param_1);
  if (piVar1 == (int *)0x0) {
    FUN_00408060((char *)0x0);
    return 1000;
  }
  pcVar2 = (char *)FUN_0041e6b0(&stack0x00000008,extraout_EDX,(uint)piVar1,(int *)param_4);
  piVar6 = (int *)&stack0x00000008;
  pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_00,(uint)piVar1,piVar6);
  FUN_0041e6b0(pcVar2,(uint)(auStack_1c + 2),(uint)piVar1,piVar6);
  iVar9 = 9;
  uVar5 = extraout_EDX_01;
  do {
    pcVar2 = (char *)FUN_0041e6b0(&stack0x00000008,uVar5,(uint)piVar1,piVar6);
    iVar9 = iVar9 + -1;
    uVar5 = extraout_EDX_02;
  } while (iVar9 != 0);
  puVar7 = &local_18;
  pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_02,(uint)piVar1,(int *)puVar7);
  FUN_0041e6b0(pcVar2,(uint)&local_14,(uint)piVar1,(int *)puVar7);
  pcVar2 = (char *)FUN_0041e6b0((char *)local_10,extraout_EDX_03,(uint)piVar1,(int *)puVar7);
  pcVar2 = (char *)FUN_0041e6b0(pcVar2,extraout_EDX_04,(uint)piVar1,(int *)(auStack_1c + 3));
  pcVar2 = (char *)FUN_00408060(pcVar2);
  FUN_00408060(pcVar2);
  pcVar2 = (char *)FUN_00408060((char *)(local_14 & 0xffff));
  uVar3 = FUN_00408060(pcVar2);
  if (local_10[0] < 0x18) {
    FUN_00408230((char *)CONCAT31((int3)((uint)uVar3 >> 8),local_10[0]));
  }
  if (in_stack_00000004[2] == 1) {
    (**(code **)(*in_stack_00000004 + 0x1c))();
  }
  if (in_stack_00000010 == 0) {
    iVar9 = (**(code **)(*in_stack_00000004 + 0x14))
                      (local_18 & 0xffff,local_14 & 0xffff,in_stack_0000000c);
    if (iVar9 != 0) {
      return iVar9;
    }
  }
  else {
    iVar9 = (**(code **)(*in_stack_00000004 + 0xc))
                      (local_18 & 0xffff,local_14 & 0xffff,in_stack_0000000c,in_stack_00000010);
    if (iVar9 != 0) {
      return iVar9;
    }
  }
  pcStack_4 = (char *)FUN_004052f0((int)in_stack_00000004);
  iVar9 = 0;
  if (unaff_BP != 0) {
    do {
      pcVar2 = (char *)0x0;
      iVar10 = 0;
      if ((short)unaff_ESI != 0) {
        piVar6 = in_stack_00000004 + 8;
        pcVar4 = pcStack_4;
        do {
          piVar8 = unaff_ESI;
          FUN_0041e6b0(pcVar4,(uint)&local_18,(uint)piVar1,unaff_ESI);
          pcVar4 = (char *)FUN_0041e6b0(auStack_1c,extraout_EDX_05,(uint)piVar1,piVar8);
          piVar8 = (int *)&stack0xffffffd5;
          uVar5 = FUN_0041e6b0(pcVar4,extraout_EDX_06,(uint)piVar1,piVar8);
          if ((char)param_3 == ' ') {
            FUN_0041e6b0((char *)CONCAT31((int3)(uVar5 >> 8),(char)param_3),(uint)&stack0xffffffd4,
                         (uint)piVar1,piVar8);
          }
          uVar5 = FUN_0040d310(piVar6,((uint)CONCAT11((char)unaff_EDI,(char)((uint)unaff_EDI >> 8))
                                       << 8 | (uint)auStack_1c & 0xff) << 8 | local_18 & 0xff);
          pcVar4 = (char *)FUN_0040d250(piVar6,(undefined4 *)(pcStack_4 + (int)pcVar2),uVar5);
          pcVar2 = pcVar2 + (int)pcVar4;
          iVar10 = iVar10 + 1;
          in_stack_00000004 = piStack_c;
        } while (iVar10 < (int)((uint)unaff_ESI & 0xffff));
      }
      pcStack_4 = pcStack_4 + local_14;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)unaff_BP);
  }
  piVar1 = (int *)FUN_00405360(in_stack_00000004,pcStack_4);
  FUN_0040cc70(piVar1);
  return 0;
}


