
/* ==== __ExpandDGROUP_ @ 0040f0c5 ==== 
 * signature: undefined __ExpandDGROUP_(void)
 * body: 0040f0c5-0040f0d5
 */

char * __fastcall __ExpandDGROUP_(int *param_1,uint param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint extraout_EDX;
  char *extraout_EDX_00;
  char *pcVar7;
  uint extraout_EDX_01;
  char *extraout_EDX_02;
  uint unaff_EBX;
  int iVar8;
  int iVar9;
  void **ppvVar10;
  undefined4 in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  uint in_stack_00000020;
  char *in_stack_00000028;
  char *in_stack_0000002c;
  undefined4 in_stack_00000030;
  int in_stack_00000068;
  void *in_stack_00000164;
  undefined4 in_stack_0000016c;
  void *in_stack_00000174;
  uint in_stack_0000017c;
  uint in_stack_00000180;
  
  ppvVar10 = &ExceptionList;
  pcVar1 = (char *)FUN_0041e6b0(&stack0x0000004c,param_2,unaff_EBX,param_1);
  pcVar1 = (char *)FUN_0041e6b0(pcVar1,extraout_EDX,unaff_EBX,(int *)&stack0x00000024);
  pcVar1 = (char *)FUN_00408060(pcVar1);
  FUN_00408060(pcVar1);
  pcVar1 = (char *)FUN_00408060(in_stack_0000002c);
  pcVar1 = (char *)FUN_00408060(pcVar1);
  if (in_stack_00000030._2_2_ != 0x18) {
    pcVar1 = (char *)FUN_00408230(pcVar1);
  }
  pcVar1 = (char *)FUN_00404de0((undefined4 *)pcVar1);
  in_stack_0000016c = 0;
  if (((int)in_stack_00000028 < 0) || (0x800 < (int)in_stack_00000028)) {
    FUN_00408230(pcVar1);
  }
  if (((int)in_stack_0000002c < 0) || (0x800 < (int)in_stack_0000002c)) {
    FUN_00408230(in_stack_0000002c);
  }
  pcVar1 = (char *)FUN_00404f70(&stack0x0000005c,in_stack_00000028,in_stack_0000002c);
  if (pcVar1 == (char *)0x0) {
    iVar3 = FUN_004052f0((int)&stack0x0000005c);
    in_stack_00000018 = 0;
    iVar3 = iVar3 + (in_stack_00000068 + -1) * in_stack_0000001c;
    pcVar1 = in_stack_00000028;
    pcVar7 = extraout_EDX_00;
    if (0 < (int)in_stack_0000002c) {
      do {
        iVar8 = 0;
        iVar9 = 0;
        if (0 < (int)pcVar1) {
          do {
            piVar6 = (int *)&stack0x00000020;
            pcVar1 = (char *)FUN_0041e6b0(pcVar1,(uint)pcVar7,unaff_EBX,piVar6);
            FUN_0041e6b0(pcVar1,(int)&stack0x00000014 + 3,unaff_EBX,piVar6);
            uVar4 = FUN_0041e6b0((char *)((int)&stack0x00000014 + 2),extraout_EDX_01,unaff_EBX,
                                 piVar6);
            if ((*(byte *)(unaff_EBX + 0xc) & 0x20) != 0) {
              in_stack_0000016c = 0xffffffff;
              FUN_00404e10((undefined4 *)CONCAT31((int3)(uVar4 >> 8),*(byte *)(unaff_EBX + 0xc)));
              pcVar1 = (char *)0x3e9;
              goto LAB_0040f320;
            }
            uVar4 = FUN_0040d310(&stack0x0000007c,
                                 (uint)CONCAT11(in_stack_00000014._2_1_,in_stack_00000014._3_1_) <<
                                 8 | in_stack_00000020 & 0xff);
            iVar5 = FUN_0040d250(&stack0x0000007c,(undefined4 *)(iVar8 + iVar3),uVar4);
            iVar8 = iVar8 + iVar5;
            iVar9 = iVar9 + 1;
            pcVar1 = in_stack_00000028;
            pcVar7 = extraout_EDX_02;
          } while (iVar9 < (int)in_stack_00000028);
        }
        iVar3 = iVar3 - in_stack_0000001c;
        in_stack_00000018 = in_stack_00000018 + 1;
        pcVar7 = in_stack_0000002c;
      } while (in_stack_00000018 < (int)in_stack_0000002c);
    }
    piVar6 = (int *)FUN_00405360(&stack0x0000005c,iVar3);
    FUN_0040cc70(piVar6);
    puVar2 = (undefined4 *)
             FUN_004057d0(in_stack_00000174,(int)&stack0x0000005c,in_stack_0000017c,
                          in_stack_00000180);
    in_stack_0000016c = 0xffffffff;
    FUN_00404e10(puVar2);
    pcVar1 = (char *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00408060(pcVar1);
    in_stack_0000016c = 0xffffffff;
    FUN_00404e10(puVar2);
  }
LAB_0040f320:
  *ppvVar10 = in_stack_00000164;
  return pcVar1;
}


