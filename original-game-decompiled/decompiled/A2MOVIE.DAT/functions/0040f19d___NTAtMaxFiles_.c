
/* ==== __NTAtMaxFiles_ @ 0040f19d ==== 
 * signature: undefined __NTAtMaxFiles_(void)
 * body: 0040f19d-0040f1e1;0040f1e3-0040f25a;0040f25c-0040f2f6;0040f339-0040f353
 */

char * __NTAtMaxFiles_(void)

{
  char *in_EAX;
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint unaff_EBX;
  int iVar7;
  int iVar8;
  void **ppvVar9;
  undefined4 in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  uint in_stack_00000020;
  char *in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000068;
  void *in_stack_00000164;
  undefined4 in_stack_0000016c;
  void *in_stack_00000174;
  uint in_stack_0000017c;
  uint in_stack_00000180;
  
  ppvVar9 = &ExceptionList;
  FUN_00408230(in_EAX);
  pcVar1 = (char *)FUN_00404f70(&stack0x0000005c,in_stack_00000028,in_stack_0000002c);
  if (pcVar1 == (char *)0x0) {
    iVar3 = FUN_004052f0((int)&stack0x0000005c);
    in_stack_00000018 = 0;
    iVar3 = iVar3 + (in_stack_00000068 + -1) * in_stack_0000001c;
    pcVar1 = in_stack_00000028;
    uVar4 = extraout_EDX;
    if (0 < (int)in_stack_0000002c) {
      do {
        iVar7 = 0;
        iVar8 = 0;
        if (0 < (int)pcVar1) {
          do {
            piVar6 = (int *)&stack0x00000020;
            pcVar1 = (char *)FUN_0041e6b0(pcVar1,uVar4,unaff_EBX,piVar6);
            FUN_0041e6b0(pcVar1,(int)&stack0x00000014 + 3,unaff_EBX,piVar6);
            uVar4 = FUN_0041e6b0((char *)((int)&stack0x00000014 + 2),extraout_EDX_00,unaff_EBX,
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
            iVar5 = FUN_0040d250(&stack0x0000007c,(undefined4 *)(iVar7 + iVar3),uVar4);
            iVar7 = iVar7 + iVar5;
            iVar8 = iVar8 + 1;
            pcVar1 = in_stack_00000028;
            uVar4 = extraout_EDX_01;
          } while (iVar8 < (int)in_stack_00000028);
        }
        iVar3 = iVar3 - in_stack_0000001c;
        in_stack_00000018 = in_stack_00000018 + 1;
        uVar4 = in_stack_0000002c;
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
  *ppvVar9 = in_stack_00000164;
  return pcVar1;
}


