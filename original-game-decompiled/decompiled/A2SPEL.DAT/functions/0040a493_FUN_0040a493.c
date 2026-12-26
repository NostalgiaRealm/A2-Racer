
/* ==== FUN_0040a493 @ 0040a493 ==== 
 * signature: undefined4 __watcall FUN_0040a493(void)
 * body: 0040a493-0040a495
 */

byte * __watcall FUN_0040a493(void)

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
  undefined4 uStack00000004;
  float fStack0000003c;
  float fStack00000044;
  float fStack00000078;
  float fStack00000080;
  float fStack00000084;
  undefined4 uStack00000088;
  float fStack0000008c;
  float fStack000000c0;
  undefined4 uStack000000c4;
  float fStack000000c8;
  float in_stack_000000e4;
  int in_stack_000000e8;
  byte *pbStack000000ec;
  byte *in_stack_000000f0;
  int in_stack_000000f4;
  
  if ((-1 < (int)in_stack_000000f0) && ((int)in_stack_000000f0 <= DAT_0047300c)) {
    fStack000000c0 = 0.0;
    uStack000000c4 = 0;
    fStack000000c8 = 0.0;
    fStack00000084 = 0.0;
    uStack00000088 = 0;
    fStack0000008c = 0.0;
    iVar4 = (int)in_stack_000000f0 * 0x100;
    pbVar8 = (byte *)(in_stack_000000f4 * 0x100);
    fVar1 = *(float *)(DAT_00473008 + 4 + iVar4) - *(float *)(pbVar8 + DAT_00473008 + 4);
    fVar3 = *(float *)(DAT_00473008 + 0xc + iVar4) - *(float *)(pbVar8 + DAT_00473008 + 0xc);
    fVar2 = *(float *)(pbVar8 + DAT_00473008 + 0x54) + *(float *)(DAT_00473008 + 0x54 + iVar4);
    fVar1 = fVar3 * fVar3 + fVar1 * fVar1;
    fVar2 = fVar2 * fVar2;
    pbStack000000ec = in_ECX;
    if (fVar2 >= fVar1) {
      _uStack00000004 = (double)CONCAT44(in_stack_000000f4,s_opp__d___00443cb3);
      pbStack000000ec = (byte *)0x1;
      debugmsg(CONCAT22((short)((uint)in_stack_000000f0 >> 8),
                        (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                        (ushort)(fVar2 == fVar1) << 0xe),0,pbVar8);
      iVar6 = 0;
      iVar4 = extraout_EDX;
      do {
        uVar5 = *(undefined4 *)(pbVar8 + iVar4 + 0x58 + DAT_00473008);
        *(undefined4 *)(&stack0x00000010 + iVar4) = 0;
        *(undefined4 *)(&stack0x0000000c + iVar4) = uVar5;
        *(undefined4 *)(&stack0x00000014 + iVar4) =
             *(undefined4 *)(pbVar8 + DAT_00473008 + iVar4 + 0x60);
        _uStack00000004 = (double)*(float *)(&stack0x00000014 + iVar4);
        uVar5 = debugmsg(pbVar8 + DAT_00473008,iVar4 + 0xc,pbVar8);
        iVar6 = iVar6 + 1;
        iVar4 = extraout_EDX_00;
      } while (iVar6 < 4);
      _uStack00000004 = 2.2514952541742448e-307;
      uVar5 = debugmsg(uVar5,extraout_EDX_00,pbVar8);
      _uStack00000004 = (double)CONCAT44(in_stack_000000f0,s_opp__d___00443cce);
      iVar6 = 0;
      pbVar8 = in_stack_000000f0;
      debugmsg(uVar5,in_stack_000000f0,in_stack_000000f0);
      pbVar8 = (byte *)((int)pbVar8 << 8);
      iVar4 = 0;
      do {
        iVar9 = 0;
        uVar5 = *(undefined4 *)(pbVar8 + iVar4 + 0x58 + DAT_00473008);
        *(undefined4 *)(&stack0x0000004c + iVar4) = 0;
        *(undefined4 *)(&stack0x00000048 + iVar4) = uVar5;
        fVar1 = *(float *)(pbVar8 + DAT_00473008 + iVar4 + 0x60);
        *(float *)(&stack0x00000050 + iVar4) = fVar1;
        _uStack00000004 = (double)fVar1;
        uVar5 = debugmsg(pbVar8 + DAT_00473008,iVar4 + 0xc,pbVar8);
        iVar6 = iVar6 + 1;
        iVar4 = extraout_EDX_01;
      } while (iVar6 < 4);
      _uStack00000004 = 2.2515410892833763e-307;
      debugmsg(uVar5,extraout_EDX_01,pbVar8);
      fStack0000003c = *(float *)(DAT_00473008 + 4 + in_stack_000000f4 * 0x100) + fStack000000c0;
      fStack00000044 = *(float *)(DAT_00473008 + 0xc + in_stack_000000f4 * 0x100) + fStack000000c8;
      fStack00000078 = *(float *)(pbVar8 + DAT_00473008 + 4) + fStack00000084;
      fStack00000080 = *(float *)(pbVar8 + DAT_00473008 + 0xc) + fStack0000008c;
      _uStack00000004 = (double)CONCAT44(0x40a68a,uStack00000004);
      FUN_00422f84(&stack0x000000b4,(float *)&stack0x00000018);
      _uStack00000004 = (double)CONCAT44(0x40a69e,uStack00000004);
      FUN_00422f84(&stack0x000000a8,(float *)&stack0x00000024);
      _uStack00000004 = (double)CONCAT44(0x40a6b2,uStack00000004);
      FUN_00422f84(&stack0x000000cc,(float *)&stack0x00000030);
      pfVar7 = (float *)&stack0x00000048;
      _uStack00000004 = (double)CONCAT44(0x40a6c8,uStack00000004);
      FUN_00422f84(&stack0x0000009c,(float *)&stack0x0000000c);
      do {
        _uStack00000004 = (double)CONCAT44(0x40a704,uStack00000004);
        FUN_00422f84(&stack0x00000090,pfVar7);
        pbVar8 = &stack0x00000090;
        _uStack00000004 = (double)CONCAT44(0x40a71e,uStack00000004);
        uVar5 = FUN_0040bcaf(&stack0x000000e4,(float *)&stack0x000000b4);
        _uStack00000004 = (double)in_stack_000000e4;
        debugmsg(uVar5,extraout_EDX_02,pbVar8);
        if (0.0 <= in_stack_000000e4) {
          _uStack00000004 = (double)CONCAT44(0x40a75b,uStack00000004);
          FUN_00422f84(&stack0x00000090,pfVar7);
          pbVar8 = &stack0x00000090;
          _uStack00000004 = (double)CONCAT44(0x40a775,uStack00000004);
          uVar5 = FUN_0040bcaf(&stack0x000000e4,(float *)&stack0x000000cc);
          _uStack00000004 = (double)in_stack_000000e4;
          debugmsg(uVar5,extraout_EDX_03,pbVar8);
          if (0.0 <= in_stack_000000e4) {
            _uStack00000004 = (double)CONCAT44(0x40a7b6,uStack00000004);
            FUN_00422f84(&stack0x00000090,pfVar7);
            pbVar8 = &stack0x00000090;
            _uStack00000004 = (double)CONCAT44(0x40a7d0,uStack00000004);
            uVar5 = FUN_0040bcaf(&stack0x000000e4,(float *)&stack0x000000a8);
            _uStack00000004 = (double)in_stack_000000e4;
            debugmsg(uVar5,extraout_EDX_04,pbVar8);
            if (0.0 <= in_stack_000000e4) {
              _uStack00000004 = (double)CONCAT44(0x40a811,uStack00000004);
              FUN_00422f84(&stack0x00000090,pfVar7);
              pbVar8 = &stack0x00000090;
              _uStack00000004 = (double)CONCAT44(0x40a82b,uStack00000004);
              uVar5 = FUN_0040bcaf(&stack0x000000e4,(float *)&stack0x0000009c);
              _uStack00000004 = (double)in_stack_000000e4;
              debugmsg(uVar5,extraout_EDX_05,pbVar8);
              if (0.0 <= in_stack_000000e4) {
                pbStack000000ec = (byte *)0x2;
                if (in_stack_000000e8 == 0) {
                  _uStack00000004 = (double)CONCAT44(in_stack_000000f0,in_stack_000000f4);
                  debugmsg(in_stack_000000f4,0,in_stack_000000f0);
                }
                else {
                  _uStack00000004 = (double)CONCAT44(0x40a87e,uStack00000004);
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
    return pbStack000000ec;
  }
  _uStack00000004 = (double)CONCAT44(DAT_0047300c,in_stack_000000f0);
                    /* WARNING: Subroutine does not return */
  fatal_exit((longlong *)in_stack_000000f0,in_stack_000000f0,in_EBX,in_ECX);
}


