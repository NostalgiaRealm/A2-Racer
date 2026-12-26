
/* ==== FUN_0040b474 @ 0040b474 ==== 
 * signature: undefined4 __watcall FUN_0040b474(void)
 * body: 0040b474-0040b4a7
 */

undefined4 __watcall FUN_0040b474(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_EBX;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  int unaff_ESI;
  uint *unaff_EDI;
  float fStack00000040;
  undefined4 uStack00000044;
  float fStack00000048;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  undefined4 uStack00000060;
  float fStack00000064;
  undefined4 uStack00000068;
  float fStack0000006c;
  undefined4 uStack00000070;
  undefined4 uStack00000074;
  undefined4 uStack00000078;
  float in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  float in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  float in_stack_000000ac;
  int in_stack_000000b0;
  int iStack000000b4;
  int in_stack_000000b8;
  int in_stack_000000bc;
  int in_stack_000000c0;
  int iStack000000c4;
  int in_stack_000000c8;
  longlong *in_stack_000000cc;
  float *pfStack000000d0;
  float fStack000000d4;
  float fStack000000d8;
  int iStack000000dc;
  int in_stack_000000e0;
  float in_stack_000000f8;
  float in_stack_000000fc;
  
  uVar9 = 0;
  if (((int)in_stack_000000cc < 0) || ((int)DAT_0047300c < (int)in_stack_000000cc)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(in_stack_000000cc,in_stack_000000cc,in_EBX,DAT_0047300c);
  }
  fVar2 = *(float *)(DAT_004765a0 + (*unaff_EDI & 0x3ff) * 4);
  fVar3 = *(float *)(DAT_0047659c + (*unaff_EDI & 0x3ff) * 4);
  iVar5 = (int)in_stack_000000cc * 0x100;
  iVar6 = 0;
  fStack000000d4 = fVar3;
  fStack000000d8 = fVar2;
  do {
    iVar7 = DAT_00473008 + iVar5;
    *(float *)(&stack0x00000004 + iVar6) =
         (*(float *)(iVar7 + 0x88 + iVar6) * fVar2 - *(float *)(iVar7 + 0x90 + iVar6) * fVar3) +
         in_stack_000000f8;
    iVar4 = DAT_00473008 + iVar5;
    iVar7 = iVar6 + 0xc;
    *(float *)(&stack0x0000000c + iVar6) =
         *(float *)(iVar4 + 0x88 + iVar6) * fVar3 + *(float *)(iVar4 + 0x90 + iVar6) * fVar2 +
         in_stack_000000fc;
    iVar6 = iVar7;
  } while (iVar7 != 0x30);
  iStack000000dc =
       *(int *)(*(int *)(unaff_ESI * 0x4b + 0x37 + DAT_00476774) * 0x100 + 0xd4 + DAT_00473008);
  if (iStack000000dc < 0) {
    iStack000000dc = 0;
  }
  if (DAT_0047657c + -1 < iStack000000dc) {
    iStack000000dc = DAT_0047657c + -1;
  }
  iStack000000c4 = iStack000000dc + 1;
  if (DAT_0047657c + -1 < iStack000000dc + 1) {
    iStack000000c4 = iStack000000dc;
  }
  iVar6 = *(int *)(DAT_00473008 + 0xd8 + (int)in_stack_000000cc * 0x100);
  iStack000000b4 = iStack000000dc;
  iStack000000c4 = iStack000000c4 * 0x38;
  if (iVar6 == 0) {
    in_stack_000000b0 = DAT_00476560;
    iVar6 = DAT_00476560 + *(int *)(iStack000000c4 + 8 + DAT_00476570) * 0x54;
    in_stack_000000c0 = *(int *)(iVar6 + 0x14);
    in_stack_000000c8 = *(int *)(iVar6 + 0xc);
    iVar6 = *(int *)(iStack000000dc * 0x38 + 8 + DAT_00476570) * 0x54 + DAT_00476560;
    in_stack_000000bc = *(int *)(iVar6 + 0x14);
    in_stack_000000b8 = *(int *)(iVar6 + 0xc);
  }
  else if (iVar6 == 1) {
    iVar6 = DAT_00476560 + *(int *)(iStack000000dc * 0x38 + 8 + DAT_00476570) * 0x54;
    in_stack_000000c0 = *(int *)(iVar6 + 0x24);
    iVar5 = *(int *)(DAT_00476570 + iStack000000c4 + 8);
    in_stack_000000c8 = *(int *)(iVar6 + 0x1c);
    in_stack_000000bc = *(int *)(DAT_00476560 + 0x24 + iVar5 * 0x54);
    in_stack_000000b8 = *(int *)(DAT_00476560 + 0x1c + iVar5 * 0x54);
  }
  puVar1 = (undefined4 *)(DAT_004767c8 + in_stack_000000c0 * 0x21);
  uStack00000070 = *puVar1;
  uStack00000074 = 0;
  uStack00000078 = puVar1[2];
  pfVar8 = (float *)(DAT_004767c8 + in_stack_000000bc * 0x21);
  fStack00000040 = *pfVar8;
  uStack00000044 = 0;
  fStack00000048 = pfVar8[2];
  puVar1 = (undefined4 *)(DAT_004767c8 + in_stack_000000c8 * 0x21);
  uStack00000058 = *puVar1;
  uStack0000005c = 0;
  uStack00000060 = puVar1[2];
  pfVar8 = (float *)(DAT_004767c8 + in_stack_000000b8 * 0x21);
  fStack00000064 = *pfVar8;
  uStack00000068 = 0;
  fStack0000006c = pfVar8[2];
  if ((iStack000000dc != 0) && (DAT_0047657c + -1 != iStack000000dc)) goto LAB_0040b912;
  iVar6 = DAT_00476570 + iStack000000dc * 0x38;
  in_stack_000000b0 = DAT_00476560;
  in_stack_0000007c =
       *(float *)(DAT_004767c8 + *(int *)(*(int *)(iVar6 + 8) * 0x54 + 0x24 + DAT_00476560) * 0x21);
  in_stack_00000080 = 0;
  in_stack_00000084 =
       *(undefined4 *)
        (DAT_004767c8 + 8 + *(int *)(*(int *)(iVar6 + 8) * 0x54 + DAT_00476560 + 0x24) * 0x21);
  iStack000000b4 = *(int *)(*(int *)(iVar6 + 8) * 0x54 + DAT_00476560 + 0x1c);
  in_stack_00000094 = *(float *)(DAT_004767c8 + iStack000000b4 * 0x21);
  in_stack_00000098 = 0;
  in_stack_0000009c =
       *(undefined4 *)
        (DAT_004767c8 + 8 + *(int *)(*(int *)(iVar6 + 8) * 0x54 + DAT_00476560 + 0x1c) * 0x21);
  if (iStack000000dc == 0) {
    if (*(int *)(DAT_00473008 + 0xd8 + (int)in_stack_000000cc * 0x100) == 1) {
      pfVar8 = &stack0x00000094;
    }
    else {
LAB_0040b8de:
      pfVar8 = &stack0x0000007c;
    }
  }
  else {
    if (*(int *)(DAT_00473008 + 0xd8 + (int)in_stack_000000cc * 0x100) == 1) goto LAB_0040b8de;
    pfVar8 = &stack0x00000094;
  }
  FUN_00422f84(&stack0x00000088,pfVar8);
LAB_0040b912:
  pfVar8 = (float *)&stack0x00000004;
  FUN_00422f84(&stack0x00000034,&stack0x00000040);
  FUN_00422f84(&stack0x000000a0,&stack0x00000064);
  pfStack000000d0 = pfVar8 + 0xc;
  do {
    FUN_00422f84(&stack0x0000004c,pfVar8);
    FUN_0040bcaf(&stack0x000000ac,(float *)&stack0x00000034);
    if ((0.0 <= in_stack_000000ac) && (uVar9 = 2, in_stack_000000e0 != 0)) {
      FUN_0040badb(unaff_ESI,(float *)&stack0x00000034);
    }
    FUN_00422f84(&stack0x0000004c,pfVar8);
    FUN_0040bcaf(&stack0x000000ac,(float *)&stack0x000000a0);
    if ((in_stack_000000ac <= 0.0) && (uVar9 = 2, in_stack_000000e0 != 0)) {
      FUN_0040badb(unaff_ESI,(float *)&stack0x000000a0);
    }
    if (iStack000000dc == 0) {
      FUN_00422f84(&stack0x0000004c,pfVar8);
      FUN_0040bcaf(&stack0x000000ac,(float *)&stack0x00000088);
      if (in_stack_000000ac <= 0.0) {
LAB_0040ba4f:
        uVar9 = 2;
        if (in_stack_000000e0 != 0) {
          FUN_0040badb(unaff_ESI,(float *)&stack0x00000088);
        }
      }
    }
    else if (DAT_0047657c + -1 == iStack000000dc) {
      FUN_00422f84(&stack0x0000004c,pfVar8);
      FUN_0040bcaf(&stack0x000000ac,(float *)&stack0x00000088);
      if (0.0 <= in_stack_000000ac) goto LAB_0040ba4f;
    }
    pfVar8 = pfVar8 + 3;
    if (pfVar8 == pfStack000000d0) {
      return uVar9;
    }
  } while( true );
}


