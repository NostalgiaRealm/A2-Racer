
/* ==== FUN_0040ad95 @ 0040ad95 ==== 
 * signature: undefined4 __watcall FUN_0040ad95(void)
 * body: 0040ad95-0040b437
 */

undefined4 __watcall FUN_0040ad95(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int unaff_EDI;
  float fStack00000030;
  float fStack00000038;
  float fStack00000054;
  undefined4 uStack00000058;
  float fStack0000005c;
  float fStack0000006c;
  float fStack00000074;
  undefined4 uStack00000084;
  undefined4 uStack00000088;
  undefined4 uStack0000008c;
  undefined4 uStack00000090;
  undefined4 uStack00000094;
  undefined4 uStack00000098;
  float in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  float in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  float fStack000000b4;
  undefined4 uStack000000b8;
  float fStack000000bc;
  float in_stack_000000c0;
  int iStack000000c4;
  int iStack000000c8;
  int in_stack_000000cc;
  int in_stack_000000d0;
  int in_stack_000000d4;
  int in_stack_000000d8;
  float *pfStack000000dc;
  int iStack000000e0;
  int in_stack_000000e4;
  int in_stack_000000e8;
  
  iVar5 = unaff_EDI * 0x100;
  iVar3 = (*(int *)(iVar5 + 0x24 + DAT_00473008) + 0x100U & 0x3ff) * 4;
  fStack0000006c = *(float *)(DAT_004765a0 + iVar3) * *(float *)(iVar5 + 0x10 + DAT_00473008);
  fStack00000074 = *(float *)(iVar3 + DAT_0047659c) * *(float *)(iVar5 + 0x10 + DAT_00473008);
  iVar3 = 0;
  do {
    *(float *)(&stack0x00000000 + iVar3) =
         *(float *)(DAT_00473008 + iVar5 + 0x58 + iVar3) + fStack0000006c;
    iVar2 = iVar3 + 0xc;
    *(float *)(&stack0x00000008 + iVar3) =
         *(float *)(DAT_00473008 + iVar5 + 0x60 + iVar3) + fStack00000074;
    iVar3 = iVar2;
  } while (iVar2 != 0x30);
  fStack00000030 = *(float *)(DAT_00473008 + 4 + iVar5) + fStack0000006c;
  fStack00000038 = *(float *)(DAT_00473008 + 0xc + iVar5) + fStack00000074;
  iStack000000e0 =
       *(int *)(DAT_00473008 + 0xd4 + *(int *)(in_ECX * 0x4b + 0x37 + DAT_00476774) * 0x100);
  if (iStack000000e0 < 0) {
    iStack000000e0 = 0;
  }
  if (DAT_0047657c + -1 < iStack000000e0) {
    iStack000000e0 = DAT_0047657c + -1;
  }
  iVar3 = iStack000000e0 + 1;
  if (DAT_0047657c + -1 < iStack000000e0 + 1) {
    iVar3 = iStack000000e0;
    iStack000000e0 = iStack000000e0 + -1;
  }
  iVar5 = *(int *)(unaff_EDI * 0x100 + 0xd8 + DAT_00473008);
  iStack000000c4 = iStack000000e0;
  iStack000000c8 = iStack000000e0 * 0x38;
  if (iVar5 == 0) {
    iVar3 = DAT_00476560 + *(int *)(iVar3 * 0x38 + 8 + DAT_00476570) * 0x54;
    in_stack_000000cc = *(int *)(iVar3 + 0x14);
    iVar5 = *(int *)(DAT_00476570 + iStack000000c8 + 8);
    in_stack_000000d0 = *(int *)(iVar3 + 0xc);
    in_stack_000000d4 = *(int *)(DAT_00476560 + 0x14 + iVar5 * 0x54);
    in_stack_000000d8 = *(int *)(DAT_00476560 + 0xc + iVar5 * 0x54);
  }
  else if (iVar5 == 1) {
    iStack000000c4 = DAT_00476560;
    iVar5 = DAT_00476560 + *(int *)(iStack000000c8 + 8 + DAT_00476570) * 0x54;
    in_stack_000000cc = *(int *)(iVar5 + 0x24);
    in_stack_000000d0 = *(int *)(iVar5 + 0x1c);
    iVar3 = *(int *)(iVar3 * 0x38 + 8 + DAT_00476570) * 0x54 + DAT_00476560;
    in_stack_000000d4 = *(int *)(iVar3 + 0x24);
    in_stack_000000d8 = *(int *)(iVar3 + 0x1c);
  }
  puVar1 = (undefined4 *)(DAT_004767c8 + in_stack_000000cc * 0x21);
  uStack00000090 = *puVar1;
  uStack00000094 = 0;
  uStack00000098 = puVar1[2];
  pfVar4 = (float *)(DAT_004767c8 + in_stack_000000d4 * 0x21);
  fStack000000b4 = *pfVar4;
  uStack000000b8 = 0;
  fStack000000bc = pfVar4[2];
  pfVar4 = (float *)(DAT_004767c8 + in_stack_000000d0 * 0x21);
  fStack00000054 = *pfVar4;
  uStack00000058 = 0;
  fStack0000005c = pfVar4[2];
  puVar1 = (undefined4 *)(DAT_004767c8 + in_stack_000000d8 * 0x21);
  uStack00000084 = *puVar1;
  uStack00000088 = 0;
  uStack0000008c = puVar1[2];
  if ((iStack000000e0 != 0) && (DAT_0047657c + -1 != iStack000000e0)) goto LAB_0040b206;
  iVar3 = DAT_00476570 + iStack000000e0 * 0x38;
  in_stack_0000009c =
       *(float *)(*(int *)(DAT_00476560 + 0x24 + *(int *)(iVar3 + 8) * 0x54) * 0x21 + DAT_004767c8);
  in_stack_000000a0 = 0;
  in_stack_000000e8 = DAT_004767c8;
  in_stack_000000a4 =
       *(undefined4 *)
        (*(int *)(DAT_00476560 + 0x24 + *(int *)(iVar3 + 8) * 0x54) * 0x21 + DAT_004767c8 + 8);
  iStack000000c4 = *(int *)(DAT_00476560 + 0x1c + *(int *)(iVar3 + 8) * 0x54);
  in_stack_000000a8 = *(float *)(iStack000000c4 * 0x21 + DAT_004767c8);
  in_stack_000000ac = 0;
  in_stack_000000b0 =
       *(undefined4 *)
        (*(int *)(DAT_00476560 + 0x1c + *(int *)(iVar3 + 8) * 0x54) * 0x21 + DAT_004767c8 + 8);
  if (iStack000000e0 == 0) {
    if (*(int *)(DAT_00473008 + 0xd8 + unaff_EDI * 0x100) == 1) {
      pfVar4 = &stack0x000000a8;
    }
    else {
LAB_0040b1cf:
      pfVar4 = &stack0x0000009c;
    }
  }
  else {
    if (*(int *)(DAT_00473008 + 0xd8 + unaff_EDI * 0x100) == 1) goto LAB_0040b1cf;
    pfVar4 = &stack0x000000a8;
  }
  FUN_00422f84(&stack0x00000078,pfVar4);
LAB_0040b206:
  FUN_00422f84(&stack0x0000003c,&stack0x000000b4);
  FUN_00422f84(&stack0x00000048,&stack0x00000054);
  pfStack000000dc = (float *)&stack0x0000003c;
  pfVar4 = (float *)register0x00000010;
  do {
    FUN_00422f84(&stack0x00000060,pfVar4);
    FUN_0040bcaf(&stack0x000000c0,(float *)&stack0x0000003c);
    if ((0.0 <= in_stack_000000c0) && (unaff_EBP = 2, in_stack_000000e4 != 0)) {
      FUN_0040badb(in_ECX,(float *)&stack0x0000003c);
      iVar3 = FUN_0040ad3b();
      if (iVar3 != 0) {
        FUN_0040a06e();
      }
    }
    FUN_00422f84(&stack0x00000060,pfVar4);
    FUN_0040bcaf(&stack0x000000c0,(float *)&stack0x00000048);
    if ((0.0 <= in_stack_000000c0) && (unaff_EBP = 2, in_stack_000000e4 != 0)) {
      FUN_0040badb(in_ECX,(float *)&stack0x00000048);
      iVar3 = FUN_0040ad3b();
      if (iVar3 != 0) {
        FUN_0040a06e();
      }
    }
    if (iStack000000e0 == 0) {
      FUN_00422f84(&stack0x00000060,pfVar4);
      FUN_0040bcaf(&stack0x000000c0,(float *)&stack0x00000078);
      if (in_stack_000000c0 <= 0.0) {
LAB_0040b38d:
        unaff_EBP = 2;
        if (in_stack_000000e4 != 0) {
          FUN_0040badb(in_ECX,(float *)&stack0x00000078);
          iVar3 = FUN_0040ad3b();
          if (iVar3 != 0) {
            FUN_0040a06e();
          }
        }
      }
    }
    else if (DAT_0047657c + -1 == iStack000000e0) {
      FUN_00422f84(&stack0x00000060,pfVar4);
      FUN_0040bcaf(&stack0x000000c0,(float *)&stack0x00000078);
      if (0.0 <= in_stack_000000c0) goto LAB_0040b38d;
    }
    pfVar4 = pfVar4 + 3;
    if (pfVar4 == pfStack000000dc) {
      return unaff_EBP;
    }
  } while( true );
}


