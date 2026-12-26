
/* ==== FUN_0040b4a8 @ 0040b4a8 ==== 
 * signature: undefined4 __stdcall FUN_0040b4a8(void)
 * body: 0040b4a8-0040bada
 */

undefined4 FUN_0040b4a8(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 unaff_EBP;
  int unaff_ESI;
  uint *unaff_EDI;
  float fStack0000003c;
  undefined4 uStack00000040;
  float fStack00000044;
  undefined4 uStack00000054;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  float fStack00000060;
  undefined4 uStack00000064;
  float fStack00000068;
  undefined4 uStack0000006c;
  undefined4 uStack00000070;
  undefined4 uStack00000074;
  float in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  float in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  float in_stack_000000a8;
  int in_stack_000000ac;
  int iStack000000b0;
  int in_stack_000000b4;
  int in_stack_000000b8;
  int in_stack_000000bc;
  int iStack000000c0;
  int in_stack_000000c4;
  int in_stack_000000c8;
  float *pfStack000000cc;
  float fStack000000d0;
  float fStack000000d4;
  int iStack000000d8;
  int in_stack_000000dc;
  float in_stack_000000f4;
  float in_stack_000000f8;
  
  fVar2 = *(float *)(DAT_004765a0 + (*unaff_EDI & 0x3ff) * 4);
  fVar3 = *(float *)(DAT_0047659c + (*unaff_EDI & 0x3ff) * 4);
  iVar5 = in_stack_000000c8 * 0x100;
  iVar6 = 0;
  fStack000000d0 = fVar3;
  fStack000000d4 = fVar2;
  do {
    iVar7 = DAT_00473008 + iVar5;
    *(float *)(&stack0x00000000 + iVar6) =
         (*(float *)(iVar7 + 0x88 + iVar6) * fVar2 - *(float *)(iVar7 + 0x90 + iVar6) * fVar3) +
         in_stack_000000f4;
    iVar4 = DAT_00473008 + iVar5;
    iVar7 = iVar6 + 0xc;
    *(float *)(&stack0x00000008 + iVar6) =
         *(float *)(iVar4 + 0x88 + iVar6) * fVar3 + *(float *)(iVar4 + 0x90 + iVar6) * fVar2 +
         in_stack_000000f8;
    iVar6 = iVar7;
  } while (iVar7 != 0x30);
  iStack000000d8 =
       *(int *)(*(int *)(unaff_ESI * 0x4b + 0x37 + DAT_00476774) * 0x100 + 0xd4 + DAT_00473008);
  if (iStack000000d8 < 0) {
    iStack000000d8 = 0;
  }
  if (DAT_0047657c + -1 < iStack000000d8) {
    iStack000000d8 = DAT_0047657c + -1;
  }
  iStack000000c0 = iStack000000d8 + 1;
  if (DAT_0047657c + -1 < iStack000000d8 + 1) {
    iStack000000c0 = iStack000000d8;
  }
  iVar6 = *(int *)(DAT_00473008 + 0xd8 + in_stack_000000c8 * 0x100);
  iStack000000b0 = iStack000000d8;
  iStack000000c0 = iStack000000c0 * 0x38;
  if (iVar6 == 0) {
    in_stack_000000ac = DAT_00476560;
    iVar6 = DAT_00476560 + *(int *)(iStack000000c0 + 8 + DAT_00476570) * 0x54;
    in_stack_000000bc = *(int *)(iVar6 + 0x14);
    in_stack_000000c4 = *(int *)(iVar6 + 0xc);
    iVar6 = *(int *)(iStack000000d8 * 0x38 + 8 + DAT_00476570) * 0x54 + DAT_00476560;
    in_stack_000000b8 = *(int *)(iVar6 + 0x14);
    in_stack_000000b4 = *(int *)(iVar6 + 0xc);
  }
  else if (iVar6 == 1) {
    iVar6 = DAT_00476560 + *(int *)(iStack000000d8 * 0x38 + 8 + DAT_00476570) * 0x54;
    in_stack_000000bc = *(int *)(iVar6 + 0x24);
    iVar5 = *(int *)(DAT_00476570 + iStack000000c0 + 8);
    in_stack_000000c4 = *(int *)(iVar6 + 0x1c);
    in_stack_000000b8 = *(int *)(DAT_00476560 + 0x24 + iVar5 * 0x54);
    in_stack_000000b4 = *(int *)(DAT_00476560 + 0x1c + iVar5 * 0x54);
  }
  puVar1 = (undefined4 *)(DAT_004767c8 + in_stack_000000bc * 0x21);
  uStack0000006c = *puVar1;
  uStack00000070 = 0;
  uStack00000074 = puVar1[2];
  pfVar8 = (float *)(DAT_004767c8 + in_stack_000000b8 * 0x21);
  fStack0000003c = *pfVar8;
  uStack00000040 = 0;
  fStack00000044 = pfVar8[2];
  puVar1 = (undefined4 *)(DAT_004767c8 + in_stack_000000c4 * 0x21);
  uStack00000054 = *puVar1;
  uStack00000058 = 0;
  uStack0000005c = puVar1[2];
  pfVar8 = (float *)(DAT_004767c8 + in_stack_000000b4 * 0x21);
  fStack00000060 = *pfVar8;
  uStack00000064 = 0;
  fStack00000068 = pfVar8[2];
  if ((iStack000000d8 != 0) && (DAT_0047657c + -1 != iStack000000d8)) goto LAB_0040b912;
  iVar6 = DAT_00476570 + iStack000000d8 * 0x38;
  in_stack_000000ac = DAT_00476560;
  in_stack_00000078 =
       *(float *)(DAT_004767c8 + *(int *)(*(int *)(iVar6 + 8) * 0x54 + 0x24 + DAT_00476560) * 0x21);
  in_stack_0000007c = 0;
  in_stack_00000080 =
       *(undefined4 *)
        (DAT_004767c8 + 8 + *(int *)(*(int *)(iVar6 + 8) * 0x54 + DAT_00476560 + 0x24) * 0x21);
  iStack000000b0 = *(int *)(*(int *)(iVar6 + 8) * 0x54 + DAT_00476560 + 0x1c);
  in_stack_00000090 = *(float *)(DAT_004767c8 + iStack000000b0 * 0x21);
  in_stack_00000094 = 0;
  in_stack_00000098 =
       *(undefined4 *)
        (DAT_004767c8 + 8 + *(int *)(*(int *)(iVar6 + 8) * 0x54 + DAT_00476560 + 0x1c) * 0x21);
  if (iStack000000d8 == 0) {
    if (*(int *)(DAT_00473008 + 0xd8 + in_stack_000000c8 * 0x100) == 1) {
      pfVar8 = &stack0x00000090;
    }
    else {
LAB_0040b8de:
      pfVar8 = &stack0x00000078;
    }
  }
  else {
    if (*(int *)(DAT_00473008 + 0xd8 + in_stack_000000c8 * 0x100) == 1) goto LAB_0040b8de;
    pfVar8 = &stack0x00000090;
  }
  FUN_00422f84(&stack0x00000084,pfVar8);
LAB_0040b912:
  FUN_00422f84(&stack0x00000030,&stack0x0000003c);
  pfVar8 = (float *)register0x00000010;
  FUN_00422f84(&stack0x0000009c,&stack0x00000060);
  pfStack000000cc = pfVar8 + 0xc;
  do {
    FUN_00422f84(&stack0x00000048,pfVar8);
    FUN_0040bcaf(&stack0x000000a8,(float *)&stack0x00000030);
    if ((0.0 <= in_stack_000000a8) && (unaff_EBP = 2, in_stack_000000dc != 0)) {
      FUN_0040badb(unaff_ESI,(float *)&stack0x00000030);
    }
    FUN_00422f84(&stack0x00000048,pfVar8);
    FUN_0040bcaf(&stack0x000000a8,(float *)&stack0x0000009c);
    if ((in_stack_000000a8 <= 0.0) && (unaff_EBP = 2, in_stack_000000dc != 0)) {
      FUN_0040badb(unaff_ESI,(float *)&stack0x0000009c);
    }
    if (iStack000000d8 == 0) {
      FUN_00422f84(&stack0x00000048,pfVar8);
      FUN_0040bcaf(&stack0x000000a8,(float *)&stack0x00000084);
      if (in_stack_000000a8 <= 0.0) {
LAB_0040ba4f:
        unaff_EBP = 2;
        if (in_stack_000000dc != 0) {
          FUN_0040badb(unaff_ESI,(float *)&stack0x00000084);
        }
      }
    }
    else if (DAT_0047657c + -1 == iStack000000d8) {
      FUN_00422f84(&stack0x00000048,pfVar8);
      FUN_0040bcaf(&stack0x000000a8,(float *)&stack0x00000084);
      if (0.0 <= in_stack_000000a8) goto LAB_0040ba4f;
    }
    pfVar8 = pfVar8 + 3;
    if (pfVar8 == pfStack000000cc) {
      return unaff_EBP;
    }
  } while( true );
}


