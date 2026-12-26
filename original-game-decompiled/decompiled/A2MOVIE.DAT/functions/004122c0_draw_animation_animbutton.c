
/* ==== draw_animation_animbutton @ 004122c0 ==== 
 * signature: undefined4 __watcall draw_animation_animbutton(LPCSTR param_1, LPCSTR param_2, int * param_3)
 * body: 004122c0-00412349
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __watcall draw_animation_animbutton(LPCSTR param_1,LPCSTR param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  LPCSTR pCVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  char *extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  int extraout_EDX_02;
  uint extraout_EDX_03;
  undefined4 *extraout_EDX_04;
  int extraout_EDX_05;
  int extraout_EDX_06;
  uint extraout_EDX_07;
  uint extraout_EDX_08;
  int *piVar12;
  short *psVar13;
  byte bStack00000004;
  undefined3 uStack00000005;
  byte bStack00000008;
  undefined3 uStack00000009;
  int *in_stack_0000000c;
  byte bStack_25;
  int *piStack_24;
  short *psStack_20;
  int *piStack_1c;
  int iStack_18;
  int *local_14;
  int *local_10;
  char acStack_c [4];
  uint uStack_8;
  uint uStack_4;
  
  if (DAT_0043ee4c != 0) {
    pCVar5 = (LPCSTR)FUN_0041eb10(_bStack00000004,param_2);
    if (pCVar5 == (LPCSTR)0x0) {
      return 1000;
    }
    piVar11 = _bStack00000008;
    local_10 = (int *)FUN_0041eb10(pCVar5,extraout_EDX);
    if (local_10 == (int *)0x0) {
      FUN_0041e9b0((int *)0x0);
      return 1000;
    }
    _DAT_0043ee44 = 0;
    iVar6 = *in_stack_0000000c;
    piVar10 = local_10;
    piVar9 = local_10;
    piVar2 = in_stack_0000000c;
    piVar12 = in_stack_0000000c;
    piVar1 = local_14;
    while (local_14 = piVar2, local_10 = piVar9, -1 < iVar6) {
      in_stack_0000000c = piVar12;
      iVar6 = FUN_0041eca0((int *)(*local_14 * 4 + -2),*local_14,(DWORD)piVar12);
      uVar7 = extraout_EDX_00;
      if ((*(byte *)(piVar9 + 3) & 0x20) != 0) {
        piVar11 = piStack_1c;
        FUN_00408230((char *)CONCAT31((int3)((uint)iVar6 >> 8),*(byte *)(piVar9 + 3)));
        uVar7 = extraout_EDX_01;
      }
      uVar7 = FUN_0041e6b0(acStack_c,uVar7,(uint)piVar12,piVar11);
      piVar11 = (int *)CONCAT31((int3)(uVar7 >> 8),*(byte *)(piVar9 + 3));
      if ((*(byte *)(piVar9 + 3) & 0x20) != 0) {
LAB_0041273f:
        FUN_0041e9b0(piVar11);
        return 0x3e9;
      }
      iVar6 = FUN_0041eca0(piVar11,extraout_EDX_02,(DWORD)piVar12);
      piVar11 = (int *)CONCAT31((int3)((uint)iVar6 >> 8),pCVar5[0xc]);
      if ((pCVar5[0xc] & 0x20U) != 0) goto LAB_0041273f;
      piVar10 = (int *)*local_14;
      piVar11 = DAT_0043ee40 + (int)piVar10 * 8 + 2;
      piStack_1c = piVar10;
      FUN_0041e6b0((char *)DAT_0043ee40,(uint)local_14,(uint)piVar12,piVar11);
      pcVar8 = (char *)FUN_0041e6b0((char *)(DAT_0043ee40 + (int)piVar10 * 8 + 3),(uint)DAT_0043ee40
                                    ,(uint)piVar12,piVar11);
      FUN_0041e6b0(pcVar8,(uint)(DAT_0043ee40 + (int)piVar10 * 8 + 4),(uint)piVar12,DAT_0043ee40);
      FUN_0041e6b0((char *)DAT_0043ee40,extraout_EDX_03,(uint)piVar12,
                   DAT_0043ee40 + (int)piVar10 * 8 + 5);
      _DAT_0043ee44 =
           _DAT_0043ee44 + DAT_0043ee40[(int)piVar10 * 8 + 3] * DAT_0043ee40[(int)piVar10 * 8 + 2];
      FUN_00411f20((int)DAT_0043ee40);
      FUN_00412200((int)&iStack_18,extraout_EDX_04);
      psVar13 = (short *)DAT_0043ee40[(int)piVar10 * 8];
      piVar9 = DAT_0043ee30;
      piVar11 = DAT_0043ee40;
      psStack_20 = psVar13;
      switch(DAT_0043ee30) {
      case (int *)0x0:
        FUN_00408060((char *)DAT_0043ee30);
        piStack_24 = (int *)0x0;
        piVar11 = (int *)DAT_0043ee40[(int)piVar10 * 8 + 3];
        piVar9 = DAT_0043ee40;
        if (0 < (int)piVar11) {
          do {
            FUN_0041e6b0((char *)DAT_0043ee40,DAT_0043ee40[(int)piVar10 * 8 + 2],(uint)psVar13,
                         piVar11);
            psVar13 = (short *)((int)psVar13 + iStack_18);
            piVar11 = (int *)((int)piStack_24 + 1);
            piVar9 = DAT_0043ee40;
            piStack_24 = piVar11;
          } while ((int)piVar11 < DAT_0043ee40[(int)piVar10 * 8 + 3]);
        }
        break;
      case (int *)0x1:
        FUN_00408060((char *)DAT_0043ee30);
        piStack_24 = (int *)0x0;
        piVar11 = (int *)DAT_0043ee40[(int)piVar10 * 8 + 3];
        piVar9 = DAT_0043ee40;
        if (0 < (int)piVar11) {
          do {
            piVar11 = (int *)piVar9[(int)piVar10 * 8 + 2];
            iVar6 = 0;
            if (0 < (int)piVar11) {
              do {
                FUN_0041e6b0((char *)piVar9,(uint)&uStack_8,(uint)psVar13,piVar11);
                uVar7 = FUN_00411460(uStack_8 & 0xff,extraout_EDX_05);
                *psVar13 = (short)uVar7;
                psVar13 = psVar13 + 1;
                piVar11 = (int *)DAT_0043ee40[(int)piVar10 * 8 + 2];
                iVar6 = iVar6 + 1;
                piVar9 = DAT_0043ee40;
              } while (iVar6 < (int)piVar11);
            }
            psVar13 = (short *)((int)psStack_20 + iStack_18);
            piVar11 = (int *)((int)piStack_24 + 1);
            piStack_24 = piVar11;
            psStack_20 = psVar13;
          } while ((int)piVar11 < piVar9[(int)piVar10 * 8 + 3]);
        }
        break;
      case (int *)0x2:
        FUN_00408060((char *)DAT_0043ee30);
        piStack_24 = (int *)0x0;
        piVar11 = (int *)DAT_0043ee40[(int)piVar10 * 8 + 3];
        piVar9 = DAT_0043ee40;
        if (0 < (int)piVar11) {
          do {
            piVar11 = (int *)piVar9[(int)piVar10 * 8 + 2];
            iVar6 = 0;
            if (0 < (int)piVar11) {
              do {
                FUN_0041e6b0((char *)piVar9,(uint)&uStack_4,(uint)psVar13,piVar11);
                FUN_00411610(uStack_4 & 0xff,extraout_EDX_06,psVar13);
                psVar13 = (short *)((int)psVar13 + 3);
                iVar6 = iVar6 + 1;
                piVar9 = DAT_0043ee40;
              } while (iVar6 < DAT_0043ee40[(int)piVar10 * 8 + 2]);
            }
            psVar13 = (short *)((int)psStack_20 + iStack_18);
            piVar11 = (int *)((int)piStack_24 + 1);
            piStack_24 = piVar11;
            psStack_20 = psVar13;
          } while ((int)piVar11 < piVar9[(int)piVar10 * 8 + 3]);
        }
        break;
      case (int *)0x4:
        FUN_00408060((char *)DAT_0043ee30);
        piStack_24 = (int *)0x0;
        piVar11 = (int *)DAT_0043ee40[(int)piVar10 * 8 + 3];
        piVar9 = DAT_0043ee40;
        if (0 < (int)piVar11) {
          do {
            piVar11 = (int *)piVar9[(int)piVar10 * 8 + 2];
            uVar7 = 0;
            if (0 < (int)piVar11) {
              do {
                FUN_0041e6b0((char *)piVar9,(uint)&stack0x00000004,uVar7,piVar11);
                pcVar8 = (char *)FUN_0041e6b0((char *)&stack0x00000008,extraout_EDX_07,uVar7,piVar11
                                             );
                FUN_0041e6b0(pcVar8,extraout_EDX_08,uVar7,(int *)&bStack_25);
                piVar11 = DAT_0043ee24;
                bVar3 = bStack00000004 >> ((byte)DAT_0043ee18 & 0x1f);
                _bStack00000004 = (LPCSTR)CONCAT31(uStack00000005,bVar3);
                bVar4 = bStack00000008 >> ((byte)DAT_0043ee1c & 0x1f);
                bStack_25 = bStack_25 >> ((byte)DAT_0043ee20 & 0x1f);
                _bStack00000008 = (int *)CONCAT31(uStack00000009,bVar4);
                uVar7 = uVar7 + 1;
                *psVar13 = ((ushort)bVar4 << ((byte)DAT_0043ee28 & 0x1f)) +
                           ((ushort)bStack_25 << ((byte)DAT_0043ee2c & 0x1f)) +
                           ((ushort)bVar3 << ((byte)DAT_0043ee24 & 0x1f));
                piVar9 = DAT_0043ee40;
                psVar13 = psVar13 + 1;
              } while ((int)uVar7 < DAT_0043ee40[(int)piVar10 * 8 + 2]);
            }
            psVar13 = (short *)((int)psStack_20 + iStack_18);
            piVar11 = (int *)((int)piStack_24 + 1);
            piStack_24 = piVar11;
            psStack_20 = psVar13;
          } while ((int)piVar11 < piVar9[(int)piVar10 * 8 + 3]);
        }
      }
      FUN_00412270((int)piVar9);
      piVar10 = local_14 + 1;
      piVar9 = local_10;
      piVar2 = piVar10;
      piVar12 = in_stack_0000000c;
      piVar1 = piVar10;
      iVar6 = *piVar10;
    }
    local_14 = piVar1;
    piVar11 = (int *)FUN_0041e9b0(piVar10);
    FUN_0041e9b0(piVar11);
  }
  return 0;
}


