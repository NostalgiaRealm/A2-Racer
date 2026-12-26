
/* ==== FUN_0040a496 @ 0040a496 ==== 
 * signature: undefined4 __watcall FUN_0040a496(void)
 * body: 0040a496-0040a4c1;0040a4c5-0040a894
 */

byte * __watcall FUN_0040a496(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  byte *in_ECX;
  int iVar6;
  float *pfVar7;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  uint in_EBX;
  byte *pbVar8;
  int unaff_EBP;
  int iVar9;
  undefined4 unaff_EDI;
  float fStack00000030;
  float fStack00000038;
  float fStack0000006c;
  float fStack00000074;
  float fStack00000078;
  undefined4 uStack0000007c;
  float fStack00000080;
  float fStack000000b4;
  undefined4 uStack000000b8;
  float fStack000000bc;
  float in_stack_000000d8;
  int in_stack_000000dc;
  byte *pbStack000000e0;
  byte *in_stack_000000e4;
  int in_stack_000000e8;
  
  if ((-1 < (int)in_stack_000000e4) && ((int)in_stack_000000e4 <= DAT_0047300c)) {
    fStack000000b4 = 0.0;
    uStack000000b8 = 0;
    fStack000000bc = 0.0;
    fStack00000078 = 0.0;
    uStack0000007c = 0;
    fStack00000080 = 0.0;
    iVar4 = (int)in_stack_000000e4 * 0x100;
    pbVar8 = (byte *)(in_stack_000000e8 * 0x100);
    fVar1 = *(float *)(DAT_00473008 + 4 + iVar4) - *(float *)(pbVar8 + DAT_00473008 + 4);
    fVar3 = *(float *)(DAT_00473008 + 0xc + iVar4) - *(float *)(pbVar8 + DAT_00473008 + 0xc);
    fVar2 = *(float *)(pbVar8 + DAT_00473008 + 0x54) + *(float *)(DAT_00473008 + 0x54 + iVar4);
    fVar1 = fVar3 * fVar3 + fVar1 * fVar1;
    fVar2 = fVar2 * fVar2;
    pbStack000000e0 = in_ECX;
    if (fVar2 >= fVar1) {
      pbStack000000e0 = (byte *)0x1;
      debugmsg(CONCAT22((short)((uint)in_stack_000000e4 >> 8),
                        (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                        (ushort)(fVar2 == fVar1) << 0xe),0,pbVar8);
      iVar6 = 0;
      iVar4 = extraout_EDX;
      do {
        uVar5 = *(undefined4 *)(pbVar8 + iVar4 + 0x58 + DAT_00473008);
        *(undefined4 *)(&stack0x00000004 + iVar4) = 0;
        *(undefined4 *)(&stack0x00000000 + iVar4) = uVar5;
        *(undefined4 *)(&stack0x00000008 + iVar4) =
             *(undefined4 *)(pbVar8 + DAT_00473008 + iVar4 + 0x60);
        uVar5 = debugmsg(pbVar8 + DAT_00473008,iVar4 + 0xc,pbVar8);
        iVar6 = iVar6 + 1;
        iVar4 = extraout_EDX_00;
      } while (iVar6 < 4);
      uVar5 = debugmsg(uVar5,extraout_EDX_00,pbVar8);
      iVar6 = 0;
      pbVar8 = in_stack_000000e4;
      debugmsg(uVar5,in_stack_000000e4,in_stack_000000e4);
      pbVar8 = (byte *)((int)pbVar8 << 8);
      iVar4 = 0;
      do {
        iVar9 = 0;
        uVar5 = *(undefined4 *)(pbVar8 + iVar4 + 0x58 + DAT_00473008);
        *(undefined4 *)(&stack0x00000040 + iVar4) = 0;
        *(undefined4 *)(&stack0x0000003c + iVar4) = uVar5;
        *(undefined4 *)(&stack0x00000044 + iVar4) =
             *(undefined4 *)(pbVar8 + DAT_00473008 + iVar4 + 0x60);
        uVar5 = debugmsg(pbVar8 + DAT_00473008,iVar4 + 0xc,pbVar8);
        iVar6 = iVar6 + 1;
        iVar4 = extraout_EDX_01;
      } while (iVar6 < 4);
      debugmsg(uVar5,extraout_EDX_01,pbVar8);
      fStack00000030 = *(float *)(DAT_00473008 + 4 + in_stack_000000e8 * 0x100) + fStack000000b4;
      fStack00000038 = *(float *)(DAT_00473008 + 0xc + in_stack_000000e8 * 0x100) + fStack000000bc;
      fStack0000006c = *(float *)(pbVar8 + DAT_00473008 + 4) + fStack00000078;
      fStack00000074 = *(float *)(pbVar8 + DAT_00473008 + 0xc) + fStack00000080;
      FUN_00422f84(&stack0x000000a8,(float *)&stack0x0000000c);
      FUN_00422f84(&stack0x0000009c,(float *)&stack0x00000018);
      FUN_00422f84(&stack0x000000c0,(float *)&stack0x00000024);
      pfVar7 = (float *)&stack0x0000003c;
      FUN_00422f84(&stack0x00000090,(float *)&stack0x00000000);
      do {
        FUN_00422f84(&stack0x00000084,pfVar7);
        pbVar8 = &stack0x00000084;
        uVar5 = FUN_0040bcaf(&stack0x000000d8,(float *)&stack0x000000a8);
        debugmsg(uVar5,extraout_EDX_02,pbVar8);
        if (0.0 <= in_stack_000000d8) {
          FUN_00422f84(&stack0x00000084,pfVar7);
          pbVar8 = &stack0x00000084;
          uVar5 = FUN_0040bcaf(&stack0x000000d8,(float *)&stack0x000000c0);
          debugmsg(uVar5,extraout_EDX_03,pbVar8);
          if (0.0 <= in_stack_000000d8) {
            FUN_00422f84(&stack0x00000084,pfVar7);
            pbVar8 = &stack0x00000084;
            uVar5 = FUN_0040bcaf(&stack0x000000d8,(float *)&stack0x0000009c);
            debugmsg(uVar5,extraout_EDX_04,pbVar8);
            if (0.0 <= in_stack_000000d8) {
              FUN_00422f84(&stack0x00000084,pfVar7);
              pbVar8 = &stack0x00000084;
              uVar5 = FUN_0040bcaf(&stack0x000000d8,(float *)&stack0x00000090);
              debugmsg(uVar5,extraout_EDX_05,pbVar8);
              if (0.0 <= in_stack_000000d8) {
                pbStack000000e0 = (byte *)0x2;
                if (in_stack_000000dc == 0) {
                  debugmsg(in_stack_000000e8,0,in_stack_000000e4);
                }
                else {
                  FUN_00409cfc(unaff_EDI,unaff_EBP);
                }
              }
            }
          }
        }
        iVar9 = iVar9 + 1;
        pfVar7 = pfVar7 + 3;
      } while (iVar9 < 5);
    }
    return pbStack000000e0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)in_stack_000000e4,in_stack_000000e4,in_EBX,in_ECX);
}


