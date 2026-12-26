
/* ==== __AdjustAmount_ @ 0040f0d6 ==== 
 * signature: undefined __AdjustAmount_(void)
 * body: 0040f0d6-0040f11f;0040f121-0040f122;0040f124-0040f148;0040f14a-0040f17f;0040f181-0040f19c
 */

char * __fastcall __AdjustAmount_(undefined4 param_1,uint param_2)

{
  char *in_EAX;
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char *extraout_EDX;
  char *pcVar7;
  uint extraout_EDX_00;
  char *extraout_EDX_01;
  uint unaff_EBX;
  int iVar8;
  int iVar9;
  void **ppvVar10;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  uint in_stack_0000001c;
  char *in_stack_00000024;
  char *in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000064;
  void *in_stack_00000160;
  undefined4 in_stack_00000168;
  void *in_stack_00000170;
  uint in_stack_00000178;
  uint in_stack_0000017c;
  
  ppvVar10 = &ExceptionList;
  pcVar1 = (char *)FUN_0041e6b0(in_EAX,param_2,unaff_EBX,(int *)&stack0x00000020);
  pcVar1 = (char *)FUN_00408060(pcVar1);
  FUN_00408060(pcVar1);
  pcVar1 = (char *)FUN_00408060(in_stack_00000028);
  pcVar1 = (char *)FUN_00408060(pcVar1);
  if (in_stack_0000002c._2_2_ != 0x18) {
    pcVar1 = (char *)FUN_00408230(pcVar1);
  }
  pcVar1 = (char *)FUN_00404de0((undefined4 *)pcVar1);
  in_stack_00000168 = 0;
  if (((int)in_stack_00000024 < 0) || (0x800 < (int)in_stack_00000024)) {
    FUN_00408230(pcVar1);
  }
  if (((int)in_stack_00000028 < 0) || (0x800 < (int)in_stack_00000028)) {
    FUN_00408230(in_stack_00000028);
  }
  pcVar1 = (char *)FUN_00404f70(&stack0x00000058,in_stack_00000024,in_stack_00000028);
  if (pcVar1 == (char *)0x0) {
    iVar3 = FUN_004052f0((int)&stack0x00000058);
    in_stack_00000014 = 0;
    iVar3 = iVar3 + (in_stack_00000064 + -1) * in_stack_00000018;
    pcVar1 = in_stack_00000024;
    pcVar7 = extraout_EDX;
    if (0 < (int)in_stack_00000028) {
      do {
        iVar8 = 0;
        iVar9 = 0;
        if (0 < (int)pcVar1) {
          do {
            piVar6 = (int *)&stack0x0000001c;
            pcVar1 = (char *)FUN_0041e6b0(pcVar1,(uint)pcVar7,unaff_EBX,piVar6);
            FUN_0041e6b0(pcVar1,(int)&stack0x00000010 + 3,unaff_EBX,piVar6);
            uVar4 = FUN_0041e6b0((char *)((int)&stack0x00000010 + 2),extraout_EDX_00,unaff_EBX,
                                 piVar6);
            if ((*(byte *)(unaff_EBX + 0xc) & 0x20) != 0) {
              in_stack_00000168 = 0xffffffff;
              FUN_00404e10((undefined4 *)CONCAT31((int3)(uVar4 >> 8),*(byte *)(unaff_EBX + 0xc)));
              pcVar1 = (char *)0x3e9;
              goto LAB_0040f320;
            }
            uVar4 = FUN_0040d310(&stack0x00000078,
                                 (uint)CONCAT11(in_stack_00000010._2_1_,in_stack_00000010._3_1_) <<
                                 8 | in_stack_0000001c & 0xff);
            iVar5 = FUN_0040d250(&stack0x00000078,(undefined4 *)(iVar8 + iVar3),uVar4);
            iVar8 = iVar8 + iVar5;
            iVar9 = iVar9 + 1;
            pcVar1 = in_stack_00000024;
            pcVar7 = extraout_EDX_01;
          } while (iVar9 < (int)in_stack_00000024);
        }
        iVar3 = iVar3 - in_stack_00000018;
        in_stack_00000014 = in_stack_00000014 + 1;
        pcVar7 = in_stack_00000028;
      } while (in_stack_00000014 < (int)in_stack_00000028);
    }
    piVar6 = (int *)FUN_00405360(&stack0x00000058,iVar3);
    FUN_0040cc70(piVar6);
    puVar2 = (undefined4 *)
             FUN_004057d0(in_stack_00000170,(int)&stack0x00000058,in_stack_00000178,
                          in_stack_0000017c);
    in_stack_00000168 = 0xffffffff;
    FUN_00404e10(puVar2);
    pcVar1 = (char *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00408060(pcVar1);
    in_stack_00000168 = 0xffffffff;
    FUN_00404e10(puVar2);
  }
LAB_0040f320:
  *ppvVar10 = in_stack_00000160;
  return pcVar1;
}


