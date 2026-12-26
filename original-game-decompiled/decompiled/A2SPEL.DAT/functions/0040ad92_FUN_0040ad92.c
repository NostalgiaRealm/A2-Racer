
/* ==== FUN_0040ad92 @ 0040ad92 ==== 
 * signature: undefined4 __watcall FUN_0040ad92(void)
 * body: 0040ad92-0040ad94
 */

undefined4 __watcall FUN_0040ad92(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int unaff_EDI;
  undefined4 uStack00000008;
  float fStack0000003c;
  float fStack00000044;
  float fStack00000060;
  undefined4 uStack00000064;
  float fStack00000068;
  float fStack00000078;
  float fStack00000080;
  undefined4 uStack00000090;
  undefined4 uStack00000094;
  undefined4 uStack00000098;
  undefined4 uStack0000009c;
  undefined4 uStack000000a0;
  undefined4 uStack000000a4;
  float in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  float in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  float fStack000000c0;
  undefined4 uStack000000c4;
  float fStack000000c8;
  float in_stack_000000cc;
  int iStack000000d0;
  int iStack000000d4;
  int in_stack_000000d8;
  int in_stack_000000dc;
  int in_stack_000000e0;
  int in_stack_000000e4;
  float *pfStack000000e8;
  int iStack000000ec;
  int in_stack_000000f0;
  int in_stack_000000f4;
  
  iVar5 = unaff_EDI * 0x100;
  iVar3 = (*(int *)(iVar5 + 0x24 + DAT_00473008) + 0x100U & 0x3ff) * 4;
  fStack00000078 = *(float *)(DAT_004765a0 + iVar3) * *(float *)(iVar5 + 0x10 + DAT_00473008);
  fStack00000080 = *(float *)(iVar3 + DAT_0047659c) * *(float *)(iVar5 + 0x10 + DAT_00473008);
  iVar3 = 0;
  do {
    *(float *)(&stack0x0000000c + iVar3) =
         *(float *)(DAT_00473008 + iVar5 + 0x58 + iVar3) + fStack00000078;
    iVar2 = iVar3 + 0xc;
    *(float *)(&stack0x00000014 + iVar3) =
         *(float *)(DAT_00473008 + iVar5 + 0x60 + iVar3) + fStack00000080;
    iVar3 = iVar2;
  } while (iVar2 != 0x30);
  fStack0000003c = *(float *)(DAT_00473008 + 4 + iVar5) + fStack00000078;
  fStack00000044 = *(float *)(DAT_00473008 + 0xc + iVar5) + fStack00000080;
  iStack000000ec =
       *(int *)(DAT_00473008 + 0xd4 + *(int *)(in_ECX * 0x4b + 0x37 + DAT_00476774) * 0x100);
  if (iStack000000ec < 0) {
    iStack000000ec = 0;
  }
  if (DAT_0047657c + -1 < iStack000000ec) {
    iStack000000ec = DAT_0047657c + -1;
  }
  iVar3 = iStack000000ec + 1;
  if (DAT_0047657c + -1 < iStack000000ec + 1) {
    iVar3 = iStack000000ec;
    iStack000000ec = iStack000000ec + -1;
  }
  iVar5 = *(int *)(unaff_EDI * 0x100 + 0xd8 + DAT_00473008);
  iStack000000d0 = iStack000000ec;
  iStack000000d4 = iStack000000ec * 0x38;
  if (iVar5 == 0) {
    iVar3 = DAT_00476560 + *(int *)(iVar3 * 0x38 + 8 + DAT_00476570) * 0x54;
    in_stack_000000d8 = *(int *)(iVar3 + 0x14);
    iVar5 = *(int *)(DAT_00476570 + iStack000000d4 + 8);
    in_stack_000000dc = *(int *)(iVar3 + 0xc);
    in_stack_000000e0 = *(int *)(DAT_00476560 + 0x14 + iVar5 * 0x54);
    in_stack_000000e4 = *(int *)(DAT_00476560 + 0xc + iVar5 * 0x54);
  }
  else if (iVar5 == 1) {
    iStack000000d0 = DAT_00476560;
    iVar5 = DAT_00476560 + *(int *)(iStack000000d4 + 8 + DAT_00476570) * 0x54;
    in_stack_000000d8 = *(int *)(iVar5 + 0x24);
    in_stack_000000dc = *(int *)(iVar5 + 0x1c);
    iVar3 = *(int *)(iVar3 * 0x38 + 8 + DAT_00476570) * 0x54 + DAT_00476560;
    in_stack_000000e0 = *(int *)(iVar3 + 0x24);
    in_stack_000000e4 = *(int *)(iVar3 + 0x1c);
  }
  puVar1 = (undefined4 *)(DAT_004767c8 + in_stack_000000d8 * 0x21);
  uStack0000009c = *puVar1;
  uStack000000a0 = 0;
  uStack000000a4 = puVar1[2];
  pfVar4 = (float *)(DAT_004767c8 + in_stack_000000e0 * 0x21);
  fStack000000c0 = *pfVar4;
  uStack000000c4 = 0;
  fStack000000c8 = pfVar4[2];
  pfVar4 = (float *)(DAT_004767c8 + in_stack_000000dc * 0x21);
  fStack00000060 = *pfVar4;
  uStack00000064 = 0;
  fStack00000068 = pfVar4[2];
  puVar1 = (undefined4 *)(DAT_004767c8 + in_stack_000000e4 * 0x21);
  uStack00000090 = *puVar1;
  uStack00000094 = 0;
  uStack00000098 = puVar1[2];
  if ((iStack000000ec != 0) && (DAT_0047657c + -1 != iStack000000ec)) goto LAB_0040b206;
  iVar3 = DAT_00476570 + iStack000000ec * 0x38;
  in_stack_000000a8 =
       *(float *)(*(int *)(DAT_00476560 + 0x24 + *(int *)(iVar3 + 8) * 0x54) * 0x21 + DAT_004767c8);
  in_stack_000000ac = 0;
  in_stack_000000f4 = DAT_004767c8;
  in_stack_000000b0 =
       *(undefined4 *)
        (*(int *)(DAT_00476560 + 0x24 + *(int *)(iVar3 + 8) * 0x54) * 0x21 + DAT_004767c8 + 8);
  iStack000000d0 = *(int *)(DAT_00476560 + 0x1c + *(int *)(iVar3 + 8) * 0x54);
  in_stack_000000b4 = *(float *)(iStack000000d0 * 0x21 + DAT_004767c8);
  in_stack_000000b8 = 0;
  in_stack_000000bc =
       *(undefined4 *)
        (*(int *)(DAT_00476560 + 0x1c + *(int *)(iVar3 + 8) * 0x54) * 0x21 + DAT_004767c8 + 8);
  if (iStack000000ec == 0) {
    if (*(int *)(DAT_00473008 + 0xd8 + unaff_EDI * 0x100) == 1) {
      pfVar4 = &stack0x000000b4;
    }
    else {
LAB_0040b1cf:
      pfVar4 = &stack0x000000a8;
    }
  }
  else {
    if (*(int *)(DAT_00473008 + 0xd8 + unaff_EDI * 0x100) == 1) goto LAB_0040b1cf;
    pfVar4 = &stack0x000000b4;
  }
  uStack00000008 = 0x40b206;
  FUN_00422f84(&stack0x00000084,pfVar4);
LAB_0040b206:
  pfVar4 = (float *)&stack0x0000000c;
  uStack00000008 = 0x40b21d;
  FUN_00422f84(&stack0x00000048,&stack0x000000c0);
  uStack00000008 = 0x40b233;
  FUN_00422f84(&stack0x00000054,&stack0x00000060);
  pfStack000000e8 = (float *)&stack0x00000048;
  do {
    uStack00000008 = 0x40b266;
    FUN_00422f84(&stack0x0000006c,pfVar4);
    uStack00000008 = 0x40b27a;
    FUN_0040bcaf(&stack0x000000cc,(float *)&stack0x00000048);
    if ((0.0 <= in_stack_000000cc) && (unaff_EBP = 2, in_stack_000000f0 != 0)) {
      uStack00000008 = 0x40b2af;
      FUN_0040badb(in_ECX,(float *)&stack0x00000048);
      uStack00000008 = 0x40b2b8;
      iVar3 = FUN_0040ad3b();
      if (iVar3 != 0) {
        uStack00000008 = 0x40b2c7;
        FUN_0040a06e();
      }
    }
    uStack00000008 = 0x40b2d6;
    FUN_00422f84(&stack0x0000006c,pfVar4);
    uStack00000008 = 0x40b2ea;
    FUN_0040bcaf(&stack0x000000cc,(float *)&stack0x00000054);
    if ((0.0 <= in_stack_000000cc) && (unaff_EBP = 2, in_stack_000000f0 != 0)) {
      uStack00000008 = 0x40b31f;
      FUN_0040badb(in_ECX,(float *)&stack0x00000054);
      uStack00000008 = 0x40b328;
      iVar3 = FUN_0040ad3b();
      if (iVar3 != 0) {
        uStack00000008 = 0x40b337;
        FUN_0040a06e();
      }
    }
    if (iStack000000ec == 0) {
      uStack00000008 = 0x40b357;
      FUN_00422f84(&stack0x0000006c,pfVar4);
      uStack00000008 = 0x40b36b;
      FUN_0040bcaf(&stack0x000000cc,(float *)&stack0x00000084);
      if (in_stack_000000cc <= 0.0) {
LAB_0040b38d:
        unaff_EBP = 2;
        if (in_stack_000000f0 != 0) {
          uStack00000008 = 0x40b3a8;
          FUN_0040badb(in_ECX,(float *)&stack0x00000084);
          uStack00000008 = 0x40b3b1;
          iVar3 = FUN_0040ad3b();
          if (iVar3 != 0) {
            uStack00000008 = 0x40b3c4;
            FUN_0040a06e();
          }
        }
      }
    }
    else if (DAT_0047657c + -1 == iStack000000ec) {
      uStack00000008 = 0x40b3f0;
      FUN_00422f84(&stack0x0000006c,pfVar4);
      uStack00000008 = 0x40b404;
      FUN_0040bcaf(&stack0x000000cc,(float *)&stack0x00000084);
      if (0.0 <= in_stack_000000cc) goto LAB_0040b38d;
    }
    pfVar4 = pfVar4 + 3;
    if (pfVar4 == pfStack000000e8) {
      return unaff_EBP;
    }
  } while( true );
}


