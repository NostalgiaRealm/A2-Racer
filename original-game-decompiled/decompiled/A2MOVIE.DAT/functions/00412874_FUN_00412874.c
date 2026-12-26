
/* ==== FUN_00412874 @ 00412874 ==== 
 * signature: undefined4 __watcall FUN_00412874(LPCSTR param_1, undefined4 param_2, int param_3)
 * body: 00412874-0041294b;0041294d-004129eb;004129ed-00412a48
 */

undefined4 __watcall FUN_00412874(LPCSTR param_1,char *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined2 extraout_var;
  uint uVar4;
  undefined4 uVar5;
  int *in_ECX;
  int *piVar6;
  int *piVar7;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  undefined4 *extraout_EDX_03;
  uint extraout_EDX_04;
  int extraout_EDX_05;
  int extraout_EDX_06;
  short *psVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  uint in_stack_00000004;
  int *in_stack_00000008;
  short sStack_1e;
  ushort uStack_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  uint uStack_4;
  
  uVar4 = in_stack_00000004;
  piVar1 = (int *)FUN_0041eb10(param_1,param_2);
  if (piVar1 == (int *)0x0) {
    return 1000;
  }
  FUN_0041edc0(piVar1);
  FUN_0041e6b0((char *)&sStack_1a,extraout_EDX,uVar4,in_ECX);
  DAT_004343f0 = (int *)(sStack_1a + 1);
  FUN_00408060((char *)DAT_004343f0);
  piVar7 = (int *)(uint)(((byte)in_stack_00000008 & 1) == 1);
  piVar6 = piVar7;
  iVar2 = FUN_00411df0((int)in_stack_00000008 - (int)piVar7,(int)DAT_004343f0);
  if (iVar2 == 0) {
    if (piVar7 == (int *)0x0) {
      piVar1 = (int *)0x0;
      if ((DAT_0043ee48 != 0) && (iVar2 = 0, piVar1 = DAT_004343f0, 0 < (int)DAT_004343f0)) {
        piVar1 = (int *)0x0;
        do {
          iVar2 = iVar2 + 1;
          *(undefined4 *)(DAT_0043ee40 + (int)piVar1) = 0;
          *(undefined4 *)(DAT_0043ee40 + 0x1c + (int)piVar1) = 0;
          *(int *)(DAT_0043ee40 + 0x18 + (int)piVar1) = (int)in_stack_00000008 - (int)piVar7;
          piVar1 = piVar1 + 8;
        } while (iVar2 < (int)DAT_004343f0);
      }
    }
    else {
      DAT_0043ee4c = 1;
      FUN_00408060((char *)0x0);
      iStack_10 = 0;
      if (0 < (int)DAT_004343f0) {
        iStack_c = 0;
        do {
          iVar11 = iStack_c;
          iVar9 = iStack_10;
          FUN_00408060((char *)DAT_004343f0);
          pcVar3 = (char *)FUN_0041e6b0((char *)&uStack_1c,extraout_EDX_00,uVar4,piVar6);
          piVar7 = (int *)&sStack_1e;
          pcVar3 = (char *)FUN_0041e6b0(pcVar3,extraout_EDX_01,uVar4,piVar7);
          FUN_0041e6b0(pcVar3,(uint)&sStack_18,uVar4,piVar7);
          FUN_0041e6b0((char *)&sStack_16,extraout_EDX_02,uVar4,piVar7);
          *(int *)(DAT_0043ee40 + 8 + iVar11) = (int)(short)uStack_1c;
          *(int *)(DAT_0043ee40 + 0xc + iVar11) = (int)sStack_1e;
          iVar2 = DAT_0043ee40;
          *(int *)(DAT_0043ee40 + 0x10 + iVar11) = (int)sStack_18;
          *(int *)(DAT_0043ee40 + 0x14 + iVar11) = (int)sStack_16;
          FUN_00411f20(iVar2);
          FUN_00412200((int)&uStack_14,extraout_EDX_03);
          psVar8 = *(short **)(DAT_0043ee40 + iVar11);
          piVar6 = (int *)0x0;
          if (DAT_0043ee30 == 0) {
            in_stack_00000008 = (int *)0x0;
            pcVar3 = (char *)0x0;
            uVar4 = extraout_EDX_04;
            if (0 < sStack_1e) {
              do {
                FUN_0041e6b0((char *)(int)(short)uStack_1c,uVar4,(uint)psVar8,piVar6);
                piVar6 = (int *)(int)sStack_1e;
                psVar8 = (short *)((int)psVar8 + uStack_14);
                pcVar3 = (char *)((int)in_stack_00000008 + 1);
                uVar4 = uStack_14;
                in_stack_00000008 = (int *)pcVar3;
              } while ((int)pcVar3 < (int)piVar6);
            }
          }
          else if (DAT_0043ee30 == 1) {
            in_stack_00000008 = (int *)0x0;
            pcVar3 = (char *)0x0;
            if (0 < sStack_1e) {
              pcVar3 = (char *)(uint)uStack_1c;
              uVar4 = extraout_EDX_04;
              do {
                iVar2 = 0;
                piVar7 = in_stack_00000008;
                psVar10 = psVar8;
                if (0 < (short)pcVar3) {
                  do {
                    uVar4 = FUN_0041e6b0((char *)&uStack_4,uVar4,(uint)psVar8,piVar7);
                    piVar7 = (int *)(uStack_4 & 0xff);
                    uVar4 = FUN_00411460(uVar4,extraout_EDX_06);
                    *psVar10 = (short)uVar4;
                    pcVar3 = (char *)CONCAT22((short)(uVar4 >> 0x10),uStack_1c);
                    uVar4 = (uint)(short)uStack_1c;
                    psVar10 = psVar10 + 1;
                    iVar2 = iVar2 + 1;
                  } while (iVar2 < (int)uVar4);
                }
                uVar4 = (uint)sStack_1e;
                psVar8 = (short *)((int)psVar8 + uStack_14);
                piVar6 = (int *)((int)in_stack_00000008 + 1);
                iVar9 = iStack_10;
                iVar11 = iStack_c;
                in_stack_00000008 = piVar6;
              } while ((int)piVar6 < (int)uVar4);
            }
          }
          else {
            pcVar3 = (char *)(DAT_0043ee30 - 2);
            if ((pcVar3 == (char *)0x0) && (in_stack_00000008 = (int *)0x0, 0 < sStack_1e)) {
              pcVar3 = (char *)(uint)uStack_1c;
              do {
                iVar2 = 0;
                piVar7 = in_stack_00000008;
                if (0 < (short)pcVar3) {
                  do {
                    FUN_0041e6b0(pcVar3,(uint)&uStack_8,(uint)psVar8,piVar7);
                    FUN_00411610(uStack_8 & 0xff,extraout_EDX_05,psVar8);
                    pcVar3 = (char *)CONCAT22(extraout_var,uStack_1c);
                    piVar7 = (int *)(int)(short)uStack_1c;
                    iVar2 = iVar2 + 1;
                  } while (iVar2 < (int)piVar7);
                }
                psVar8 = (short *)((int)psVar8 + uStack_14);
                piVar6 = (int *)((int)in_stack_00000008 + 1);
                iVar9 = iStack_10;
                iVar11 = iStack_c;
                in_stack_00000008 = piVar6;
              } while ((int)piVar6 < (int)sStack_1e);
            }
          }
          uVar5 = FUN_00412270((int)pcVar3);
          if ((*(byte *)(piVar1 + 3) & 0x20) != 0) {
            DAT_0043ee4c = 0;
            FUN_0041e9b0((int *)CONCAT31((int3)((uint)uVar5 >> 8),*(byte *)(piVar1 + 3)));
            return 0x3e9;
          }
          iStack_10 = iVar9 + 1;
          iStack_c = iVar11 + 0x20;
          uVar4 = in_stack_00000004;
        } while (iStack_10 < (int)DAT_004343f0);
      }
      piVar1 = (int *)FUN_00408060((char *)DAT_004343f0);
    }
    FUN_0041e9b0(piVar1);
    DAT_0043ee4c = 1;
    return 0;
  }
  return 2000;
}


